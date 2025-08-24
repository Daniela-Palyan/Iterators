template <typename Iterator>
class rev_iterator {
    Iterator it;

    public:
    using iterator_type = Iterator;
    using iterator_category = typename std::iterator_trait<Iterator>::iterator_category;
    using value_type = typename std::iterator_trait<Iterator>::value_type;
    using difference_type = typename std::iterator_trait<Iterator>::difference_type;
    using pointer = typename std::iterator_trait<Iterator>::pointer;
    using referance = typename std::iterator_trait<Iterator>::referance;

    template <typename OtherIterator>
    rev_iterator& operator=(OtherIterator other) {
        it = other.base();
        return *this;
    }



    Iterator base() const { return it; }

    referance operator*() const {
        Iterator tmp = it;
        --tmp;
        return *tmp;
    }

    pointer operator->() const {
        Iterator tmp = it;
        --tmp;
        return tmp.operator->();
    }

    rev_iterator operator++() {
        --it;
        return *this;
    }

    rev_iterator operator++(int) {
        rev_iterator tmp = *this;
        --it;
        return tmp;
    }

    rev_iterator operator--() {
        ++it;
        return *this;
    }

    rev_iterator operator--(int) {
        rev_iterator tmp = *this;
        ++it;
        return tmp;
    }

    friend bool operator==(const rev_iterator& i1, const rev_iterator& i2) const {
        return i1.it == i2.it;
    }

    friend bool operator!=(const rev_iterator& i1, const rev_iterator& i2) const {
        return i1.it != i2.it;
    }
    
};