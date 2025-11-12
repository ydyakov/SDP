#include <vector>
#include <iostream>
#include <iterator>
#include <utility>

template<typename It, typename Pred>
It longestSeq(It begin, It end, Pred pred) {
    It best_start = end;
    std::size_t best_len = 0;

    It cur = begin;
    while (cur != end) {
        
        if (!pred(*cur)) { ++cur; continue; }
        It seq_start = cur;
        std::size_t cur_len = 0;
        
        while (cur != end && pred(*cur)) {
            ++cur_len;
            ++cur;
        }
        
        if (cur_len > best_len) {
            best_len = cur_len;
            best_start = seq_start;
        }
    }

    return best_start; 
}

bool isEven(int x) {
	return x % 2 == 0;
}

int main() {
    std::vector<int> v{ 1,2,4,6,7,8,10,12,14,1,3,5 };
    auto it = longestSeq(v.begin(), v.end(), isEven);
    if (it != v.end())
        std::cout << "Началото на нах-голямата последователност от четни числа = " << *it << "\n";
    else
        std::cout << "Няма четни числа\n";
}
