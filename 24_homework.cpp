#include <iostream>

class calculateError{

};


class Calculator{
private: 

int memory = 0;

public: 

Calculator(){}

Calculator(int startValue){memory = startValue;}
Calculator& operator-(int value){
    memory-=value;
    return *this;
};
Calculator& operator+(int value){
    memory+=value;
    return *this;
}
Calculator& operator/(int value){
    if (!value){
        throw calculateError();
    }
    memory/=value;
    return *this;
}
Calculator& operator*(int value){
    memory*=value;
    return *this;
}
Calculator& operator-=(int value){
    memory-=value;
    return *this;
};
Calculator& operator+=(int value){
    memory+=value;
    return *this;
}
Calculator& operator/=(int value){
    if (!value){
        throw calculateError();
    }
    memory/=value;
    return *this;
}
Calculator& operator*=(int value){
    memory*=value;
    return *this;
}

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
        throw calculateError();
        }
        memory /= b;
        return *this;
    }
    else if (oper == '*'){
        memory *=b;
        return *this;
    }
    else {
        throw calculateError();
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
        throw calculateError();
        return 0;
        }
        return a/b;
    }
    else if (oper == '*'){
        return a*b;
    }
    else {
        throw calculateError();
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
            throw calculateError();
            return 0;
        }
        return a/b;
    }
    else if (oper == '*'){
        return a*b;
    }
    else {
        throw calculateError();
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
Calculator obj;
std::cout <<"\nobj is "<< obj.GetCurrentValue() << std::endl;
(((obj + 5) * 10 )- 17) ;
std::cout <<"obj is "<< obj.GetCurrentValue() << std::endl;

Calculator obj2;
obj2.setStartValue(37);
try {
    obj2.calculate(0,'/');
    std::cout <<"obj2 = " << obj2.GetCurrentValue()<< std::endl;
}
catch (const calculateError& err){
    std::cout << "Error( "<< std::endl;
}

try {
    obj2.calculate(37,'/');
    std::cout <<"obj2 = " << obj2.GetCurrentValue()<< std::endl;
}
catch (const calculateError& err){
    std::cout << "Error( "<< std::endl;
}

try {
    obj2.calculate(37, ';');
    std::cout <<"obj2 = " << obj2.GetCurrentValue()<< std::endl;
}
catch (const calculateError& err){
    std::cout << "Error( "<< std::endl;
}
}