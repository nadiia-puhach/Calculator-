#include <iostream>

class Calculator{
private: 

int memory = 0;

public: 

Calculator(){}

Calculator(int startValue){memory = startValue;}

int calculate( int b, char oper){
    if (oper == '+'){
        memory+=b;
        return memory;
    }
    else if (oper == '-'){
        memory-=b;
        return memory;
    }
    else if (oper == '/'){
        if (b == 0) {
        std::cout << "Division by zero!" << std::endl;
        return 0;
        }
        memory /= b;
        return memory;
    }
    else if (oper == '*'){
        memory *=b;
        return memory;
    }
    else {
        std::cout << "Wrong input"<< std::endl;
        return 0;
    }
}

void setStartValue(int value){
    memory = value;
}

int calculate(int a, int b, char oper){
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

float calculate(float a, float b, char oper){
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

std::cout << number << " + 5 = " << calc1.calculate(5, '+') << std::endl; 
std::cout << "6 / 3 = " << calc1.calculate(6, 3 , '/') << std::endl; 
std::cout << "2.4 / 1.2 = " << calc1.calculate(2.4f , 1.2f , '/') << std::endl; 
Calculator calc2 (10) ;
std::cout << "10 - 10 = " << calc2.calculate( 10,'-') << std::endl; 
}