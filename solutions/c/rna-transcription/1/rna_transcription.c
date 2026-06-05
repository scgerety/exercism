#include "rna_transcription.h"
#include <stdlib.h>

nucleotide_t nucleotide_converter(nucleotide_t nucleotide_in, translator_t translator) {
  nucleotide_t nucleotide_out;
  for (int nucleotide_idx = 0; nucleotide_idx < NUM_NUCLEOTIDES; nucleotide_idx++) {
    if (nucleotide_in == translator.in[nucleotide_idx]) {
      nucleotide_out = translator.out[nucleotide_idx];
    }
  }

  return nucleotide_out;
}

char* to_rna(const char *dna) {
  char *dna_ptr = (char*) dna;
  char* rna_ptr = (char*) malloc(MAX_RNA_LENGTH);

  translator_t dna_to_rna = {
    .in  = {ADENINE, THYMINE, GUANINE,  CYTOCINE},
    .out = {URACIL,  ADENINE, CYTOCINE, GUANINE },
  };
  
  int rna_len = 0;
  while (*dna_ptr != '\0') {
    *rna_ptr = nucleotide_converter(*dna_ptr, dna_to_rna);
    rna_ptr++, rna_len++, dna_ptr++;
  }
  *rna_ptr = '\0';

  rna_ptr -= rna_len;

  return rna_ptr;
}
