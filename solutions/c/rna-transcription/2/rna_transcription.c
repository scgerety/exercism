#include "rna_transcription.h"
#include <stdlib.h>
#include <string.h>

typedef enum {
    ADENINE  = 'A',
    CYTOCINE = 'C',
    GUANINE  = 'G',
    THYMINE  = 'T',
    URACIL   = 'U',
} nucleotide_t;

char* to_rna(const char *dna) {
    size_t n = strlen(dna);
    char* rna = malloc((n + 1) * sizeof(char));
    char* rna_ptr = rna;

    for (char *dna_ptr = (char*) dna; *dna_ptr; dna_ptr++, rna_ptr++) {
        switch(*dna_ptr) {
            case ADENINE:
                *rna_ptr = URACIL;
                break;
            case THYMINE:
                *rna_ptr = ADENINE;
                break;
            case GUANINE:
                *rna_ptr = CYTOCINE;
                break;
            case CYTOCINE:
                *rna_ptr = GUANINE;
                break;
        }
    }
    *rna_ptr = '\0';
    return rna;
}
