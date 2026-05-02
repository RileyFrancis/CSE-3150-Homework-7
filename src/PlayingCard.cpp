#include "PlayingCard.h"

PlayingCard::PlayingCard(std::string suit, int rank) : suit_(suit), rank_(rank) {}

std::string PlayingCard::rankToString(int rank) const {
    switch(rank) {
        case 11: return "J";
        case 12: return "Q";
        case 13: return "K";
        case 1: return "A";
        default: return std::to_string(rank);
    }
}

int PlayingCard::value() const {
    return rank_;
}

void PlayingCard::print(std::ostream& os) const {
    os << rankToString(rank_) << " of " << suit_;
}
