#include <iostream>

class test
{
    private:
        int val;
    public:
        test():val(5){};
        test(const test &other)
        {
            val = other.val;
        }
        void ft()
        {
            std::cout << val << std::endl;
        }
};

int main()
{
    test obj;
}