#include "webc.hpp"
#include "lib.hpp"

int main(){
    webc::document doc;

    if (!doc.open("main.xml")){
        std::exit(1);
    }

    return 0;
}
