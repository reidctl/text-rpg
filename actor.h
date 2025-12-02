#include <array>
#include <cstddef>
#include <string>
#pragma once

using std::size_t;

enum class Ability {
  Strength,
  Dexterity,
  Constitution,
  Intelligence,
  Wisdom,
  Charisma,
  Count
};

class AbilityScores {
  public:
  AbilityScores() {
    scores.fill(10);
  }

  int get(Ability a) const {
    return scores[static_cast<size_t>(a)];
  }

  void set(Ability a, int value) {
    scores[static_cast<size_t>(a)] = value;
  }

  int modifier(Ability a) const {
    int score = get(a);
    return (score - 10) / 2;
  }

  private:
  std::array<int, static_cast<size_t>(Ability::Count)> scores;
};

class Actor {
  public:
  std::string name;
  AbilityScores abilities;
  int max_health;
  int current_hp;


  Actor(const std::string& n, const int& mh, const int& h, AbilityScores& ab)
    :  name(n), abilities(ab), max_health(mh), current_hp(h) {}
};
