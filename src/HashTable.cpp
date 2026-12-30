#include "HashTable.hpp"

HashTable::HashTable() {
    buckets_ = new DynamicList<Node*>[kBucketCount];
}

HashTable::~HashTable() {
    for (int i = 0; i < kBucketCount; ++i) {
        for (auto* item = buckets_[i].head(); item != nullptr; item = item->next) {
            delete item->value;
        }
    }
    delete[] buckets_;
}

void HashTable::insert(Node* node) {
    buckets_[hash(node->number)].pushBack(node);
}

Node* HashTable::find(int number) const {
    for (auto* item = buckets_[hash(number)].head(); item != nullptr; item = item->next) {
        if (item->value->number == number) {
            return item->value;
        }
    }
    return nullptr;
}

int HashTable::hash(int number) const {
    return static_cast<int>(static_cast<unsigned int>(number) % kBucketCount);
}
