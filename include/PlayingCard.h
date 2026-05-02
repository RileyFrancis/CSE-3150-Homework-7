#pragma once
#include <string>
#include <ostream>
#include "Card.h"

class PlayingCard : public Card {
protected:
    std::string suit_;
    int rank_;

public:
    PlayingCard(std::string suit, int rank);

    std::string rankToString(int rank) const;
    int value() const override;
    void print(std::ostream& os) const override;
};