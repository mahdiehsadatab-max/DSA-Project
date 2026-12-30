#ifndef DYNAMIC_LIST_HPP
#define DYNAMIC_LIST_HPP

// Project-owned singly linked list. STL containers are not allowed.
template <typename T>
class DynamicList {
public:
    struct Item {
        T value;
        Item* next;
    };

    DynamicList() = default;
    ~DynamicList();

    DynamicList(const DynamicList&) = delete;
    DynamicList& operator=(const DynamicList&) = delete;

    void pushBack(const T& value);
    int size() const;
    bool isEmpty() const;
    Item* head() const;
    void clear();

    // Removes only the first item matching pred. Returns false if none matches.
    template <typename Pred>
    bool removeFirstIf(Pred pred);

private:
    Item* head_ = nullptr;
    Item* tail_ = nullptr;
    int size_ = 0;
};

template <typename T>
DynamicList<T>::~DynamicList() {
    clear();
}

template <typename T>
void DynamicList<T>::pushBack(const T& value) {
    Item* item = new Item{value, nullptr};
    if (tail_ == nullptr) {
        head_ = item;
    } else {
        tail_->next = item;
    }
    tail_ = item;
    ++size_;
}

template <typename T>
int DynamicList<T>::size() const {
    return size_;
}

template <typename T>
bool DynamicList<T>::isEmpty() const {
    return size_ == 0;
}

template <typename T>
typename DynamicList<T>::Item* DynamicList<T>::head() const {
    return head_;
}

template <typename T>
void DynamicList<T>::clear() {
    while (head_ != nullptr) {
        Item* next = head_->next;
        delete head_;
        head_ = next;
    }
    tail_ = nullptr;
    size_ = 0;
}

template <typename T>
template <typename Pred>
bool DynamicList<T>::removeFirstIf(Pred pred) {
    Item* previous = nullptr;
    for (Item* item = head_; item != nullptr; item = item->next) {
        if (pred(item->value)) {
            if (previous == nullptr) {
                head_ = item->next;
            } else {
                previous->next = item->next;
            }
            if (item == tail_) {
                tail_ = previous;
            }
            delete item;
            --size_;
            return true;
        }
        previous = item;
    }
    return false;
}

#endif
