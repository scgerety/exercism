#include "dnd_character.h"
#include <stdlib.h>

int ability(void) {
  int dice[4];
  int min = 7;
  int ability_score = 0;

  for (int roll = 0; roll < 4; roll++) {
    dice[roll] = rand() % 6 + 1;
  }
  
  for (int d = 0; d < 4; d++) {
    if (dice[d] < min) {
      min = dice[d];
    }
    ability_score += dice[d];
  }
  ability_score -= min;
  
  return ability_score;
}

int modifier(int score) {
  if (score < 10) score--;
  int modifier = (score - 10) / 2;

  return modifier;
}

dnd_character_t make_dnd_character(void) {

  int stren = ability();
  int dex = ability();
  int con = ability();
  int intel = ability();
  int wis = ability();
  int cha = ability();

  dnd_character_t character = {
    stren,
    dex,
    con,
    intel,
    wis,
    cha,
    modifier(con) + 10
  };

  return character;
}
