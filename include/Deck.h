#pragma once
#include <deque>
#include <memory>
#include <ostream>
#include "Card.h"

class Deck {
private:
    std::deque<std::unique_ptr<Card>> cards_;

public:
    Deck() = default;
    Deck(Deck&&) = default;
    Deck& operator=(Deck&&) = default;

    Deck(const Deck&) = delete;
    Deck& operator=(const Deck&) = delete;

    size_t size() const;
    bool empty() const;

    std::deque<std::unique_ptr<Card>>::iterator begin();
    std::deque<std::unique_ptr<Card>>::iterator end();
    std::deque<std::unique_ptr<Card>>::const_iterator begin() const;
    std::deque<std::unique_ptr<Card>>::const_iterator end() const;

    std::unique_ptr<Card> draw();
    void addToBottom(std::unique_ptr<Card> card);

    std::pair<Deck, Deck> split();

    friend std::ostream& operator<<(std::ostream& os, const Deck& d);
};