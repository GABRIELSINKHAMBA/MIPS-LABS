#pragma once
class SumFactor{
    //overloaded the constructor 
    public:
    SumFactor(int a);
    //function to operate 
    void operator()()const;

    private:
    int n;

};