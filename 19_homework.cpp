#include <iostream>

class Calculator{
private: 

int memory = 0;

public: 

Calculator(){}

Calculator(int startValue){memory = startValue;}

Calculator& calculate( const int& b, const char& oper){
    if (oper == '+'){
        memory+=b;
        return *this;
    }
    else if (oper == '-'){
        memory-=b;
        return *this;
    }
    else if (oper == '/'){
        if (b == 0) {
        std::cout << "Division by zero!" << std::endl;
        return *this;
        }
        memory /= b;
        return *this;
    }
    else if (oper == '*'){
        memory *=b;
        return *this;
    }
    else {
        std::cout << "Wrong input"<< std::endl;
        return *this;
    }
}

void setStartValue(int value){
    memory = value;
}

int const GetCurrentValue(){
    return memory;
}

static int calculate(int a, int b, char oper){
    if (oper == '+'){
        return a+b;
    }
    else if (oper == '-'){
        return a-b;
    }
    else if (oper == '/'){
        if (b == 0) {
        std::cout << "Division by zero!" << std::endl;
        return 0;
        }
        return a/b;
    }
    else if (oper == '*'){
        return a*b;
    }
    else {
        std::cout << "Wrong input"<< std::endl;
        return 0;
    }
}

static float calculate(float a, float b, char oper){
    if (oper == '+'){
        return a+b;
    }
    else if (oper == '-'){
        return a-b;
    }
    else if (oper == '/'){
        if (b == 0) {
            std::cout << "Division by zero!" << std::endl;
            return 0;
        }
        return a/b;
    }
    else if (oper == '*'){
        return a*b;
    }
    else {
        std::cout << "Wrong input"<< std::endl;
        return 0;
    }
}
};

int main(){

Calculator calc1;
int number = 0;
std::cout << "Enter number: " ; 
std:: cin >> number;

calc1.setStartValue(number); 
std::cout << "(" << number << " + 2 - 4) * 5 = " << calc1.calculate(2,'+').calculate(4,'-').calculate(5,'*').GetCurrentValue() << std::endl;
int result = Calculator::calculate(10,10, '+');
std::cout << "10 + 10 = " << result;
}