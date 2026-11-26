#include <iostream>
#include <array>
#include <bitset>

template<int N>
class IntContainer {
    std::array<int, N> data;
    std::bitset<N> valid;
public:
    IntContainer() : valid(0) {}
    
    void set(int index, int value) {
        if (index >= 0 && index < N) {
            data[index] = value;
            valid.set(index);
        }
    }
    
    int operator[](int index) const {
        return data[index];
    }

    int& operator[](int index) {
        return data[index];
    }
    
    IntContainer operator+(const IntContainer& other) {
        IntContainer result;
        for (int i = 0; i < N; i++) {
            if (valid[i] && other.valid[i]) {
                result.set(i, data[i] + other.data[i]);
            }
        }
        return result;
    }

    //1: Implement operator==
    bool operator==(const IntContainer& other) {
        //Todo

        bool isEquals;
        if(valid != other.valid)
        {
            isEquals = false;
        }
        else
        {
            isEquals = true;
        }

        for(int i = 0; i < N; i++) {
            if(data[i] != other.data[i] )
            {
                isEquals = false;
            }
            else 
            {
                isEquals = true;
            } 
        }

        return isEquals;
    }


    
    bool isValid(int index) const { return valid[index]; }
    int size() const { return N; }
};

//2: Implement function printValid
//      Input: IntContainer
//      Output: Prints all the valid indexes of the IntContainer

template<int N>
void printValid(IntContainer<N> &container) {

    std::cout << "PrintingValids: " ; 
    for(int i = 0; i < N; i++) {
        if(container.isValid(i))
            std::cout << i ; 

    }

    std::cout << std::endl ; 
}

// Test code
int main() {
    IntContainer<5> c1, c2;
    c1.set(0, 10); c1.set(2, 30);
    c2.set(0, 5);  c2.set(2, 15);
    
    IntContainer<5> c3 = c1 + c2;
    
    for (int i = 0; i < c3.size(); i++) {
        if (c3.isValid(i)) {
            std::cout << "c3[" << i << "] = " << c3[i] << std::endl;
        }
    }
    //1: Test operator==
    std::cout << "c1 == c2: " << (c1 == c2 ? "true" : "false") << std::endl;

    //2: Test printValid function

    printValid();
    
    return 0;
}