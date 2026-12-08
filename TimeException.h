#ifndef TIMEEXCEPTION_H
#define TIMEEXCEPTION_H

#include <iostream>

#include "Exception.h"

namespace planning {

    class TimeException : public Exception {
        private:

            int code;

        public:

            static const int INVALID_HOUR;
            static const int INVALID_MINUTE;
            static const int OVERFLOW;

            TimeException();
            TimeException(int i);
            TimeException(const TimeException& t);
            ~TimeException();

            void setCode(int c);
            int getCode() const;

            void display() const;
    };

}//end namespace
#endif