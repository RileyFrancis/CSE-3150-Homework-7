#include "Card.h"

bool Card::operator<(const Card& other) const {
    return value() < other.value();
}

bool Card::operator==(const Card& other) const {
    return value() == other.value();
}

std::ostream& operator<<(std::ostream& os, const Card& c) {
    c.print(os);
    return os;
}
