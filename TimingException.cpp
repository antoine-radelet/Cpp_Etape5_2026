#include "TimingException.h"

#include <string>
#include <iostream>
using namespace std;

namespace planning {

    const int TimingException::INVALID_DAY = 1;
    const int TimingException::NO_TIMING = 2;

    TimingException::TimingException():Exception(){
        //cout<<"constructeur par defaut (filleT)"<<endl;
        setCode(0);
    }

    TimingException::TimingException(int i ) :Exception(){
        //cout << "constructeur d'initialisation (filleT)" << endl;
        switch(i)
        {
            case 1 : setCode(1);
                Exception::setMessage("JOUR INVALIDE");
                break;
            case 2 : setCode(2); 
                Exception::setMessage("EVENT NON PLANIFIER");
                break;
            default: cout<<"kékécékeça"<<endl;
        }
    }

    TimingException::TimingException(const TimingException& t) : Exception(t){
        //cout<<"constructeur de copie (filleT)"<<endl;
        setCode(t.code);
    }

    TimingException::~TimingException() {
        //cout<<">>> destructeur (filleT) <<<"<<endl;
    }

    void TimingException::setCode(int c) {
        code = c; 
    }

    int TimingException::getCode() const {
        return code; 
    }

    void TimingException::display() const{
        cout<<"le code : "<<code<<endl;
        Exception::display();
    }

}//end namespace