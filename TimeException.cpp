#include "TimeException.h"

#include <string>
#include <iostream>
using namespace std;

namespace planning {

    const int TimeException::INVALID_HOUR = 1;
    const int TimeException::INVALID_MINUTE = 2;
    const int TimeException::OVERFLOW = 3;

    TimeException::TimeException():Exception(){
        //cout<<"constructeur par defaut (filleT)"<<endl;
        setCode(0);
    }

    TimeException::TimeException(int i ) :Exception(){
        //cout << "constructeur d'initialisation (filleT)" << endl;
        switch(i)
        {
            case 1 : setCode(1);
                Exception::setMessage("HEURE INVALIDE");
                break;
            case 2 : setCode(2); 
                Exception::setMessage("MINUTE INVALIDE");
                break;
            case 3 : setCode(3); 
                Exception::setMessage("AU-DELA DU TEMPS");
                break;
            default: cout<<"kékécékeça"<<endl;
        }
    }

    TimeException::TimeException(const TimeException& t) : Exception(t){
        //cout<<"constructeur de copie (filleT)"<<endl;
        setCode(t.code);
    }

    TimeException::~TimeException() {
        //cout<<">>> destructeur (filleT) <<<"<<endl;
    }

    void TimeException::setCode(int c) {
        code = c; 
    }

    int TimeException::getCode() const {
        return code; 
    }

    void TimeException::display() const{
        cout<<"le code : "<<code<<endl;
        Exception::display();
    }

}//end namespace