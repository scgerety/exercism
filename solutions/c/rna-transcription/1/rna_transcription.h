#ifndef RNA_TRANSCRIPTION_H
#define RNA_TRANSCRIPTION_H

#define NUM_NUCLEOTIDES 4
#define MAX_RNA_LENGTH 16

typedef enum {
  ADENINE  = 'A',
  CYTOCINE = 'C',
  GUANINE  = 'G',
  THYMINE  = 'T',
  URACIL   = 'U',
} nucleotide_t;

typedef struct Translator {
  nucleotide_t  in[NUM_NUCLEOTIDES];
  nucleotide_t out[NUM_NUCLEOTIDES];
} translator_t;

nucleotide_t nucleotide_converter(nucleotide_t nucleotide_in, translator_t translator);
char *to_rna(const char *dna);

#endif
