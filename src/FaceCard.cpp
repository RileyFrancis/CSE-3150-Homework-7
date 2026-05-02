#include "FaceCard.h"
#include <stdexcept>

FaceCard::FaceCard(std::string suit, int rank) : PlayingCard(suit, rank) {}

void FaceCard::print(std::ostream& os) const {
    std::string to_print;
    switch (rank_) {
        case 11: 
            to_print = "Jack"; 
            break;
        case 12: 
            to_print = "Queen"; 
            break;
        case 13: 
            to_print = "King"; 
            break;
        default: throw std::runtime_error("Value error: Invalid card rank for FaceCard.");
    }
    os << to_print << " of " << suit_;
}
