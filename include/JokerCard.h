#pragma once
#include <string>
#include "Card.h"

class JokerCard final : public Card {
protected:
    std::string color_;

public:
    explicit JokerCard(std::string color);
    int value() const override;
    void print(std::ostream& os) const override;
};