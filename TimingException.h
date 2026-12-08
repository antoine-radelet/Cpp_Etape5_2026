#ifndef TIMINGEXCEPTION_H
#define TIMINGEXCEPTION_H

#include <iostream>

#include "Exception.h"

namespace planning {

    class TimingException : public Exception {
        private:

            int code;

        public:

            static const int INVALID_DAY;
            static const int NO_TIMING;

            TimingException();
            TimingException(int i);
            TimingException(const TimingException& t);
            ~TimingException();

            void setCode(int c);
            int getCode() const;

            void display() const;
    };

}//end namespace
#endif