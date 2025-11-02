#include<iostream>
#include<cmath>
int main(){
    char op;
    double num1,num2,res;
    std::cout<<"*****CALCULATOR*****\n";
    std::cout<<"Please enter two numbers to proceed\n";
    std::cout<<"Please enter first number ";
    std::cin>>num1;
    std::cout<<"Please enter second number ";
    std::cin>>num2;
    std::cout<<"Please enter a valid operator ";
    std::cin>>op;

    switch(op){
        case '+':
        res=num1+num2;
        std::cout<<"Result "<<res;
        break;
        case '-':
        res=num1-num2;
        std::cout<<"Result "<<res;
        break;
        case '*':
        res=num1*num2;
        std::cout<<"Result "<<res;
        break;
        case '/':
        res=num1/num2;
        std::cout<<"Result = "<<res;
        break;
        default:
        std::cout<<"Please enter a valid operator";


    }    

}