#include "lib.hpp"
#include <iostream>

webc::document::~document(){
    file << "<!DOCTYPE html>\n";

    if (!get_language()){
        file << "<html>";
    }

    file << "<head>\n";
    file.write(head_buffer.c_str(), head_buffer.size());
    file << "</head>\n";


    file << "</html>\n";
    file.close();
}

bool webc::document::open(std::string_view name){
    pugi::xml_parse_result result = data.load_file(name.data());

    if (!result){
        std::cout << "error: " << result.description() << "\n";
        return false;
    }

    std::string dname = data.child("document").attribute("name").value();

    file.open(dname+".html");

    if (!file.is_open()){
        return false;
    }

    add_title();

    return true;
}

bool webc::document::get_language(){
    std::string dtitle = data.child("document").child("language").child_value();

    if (dtitle.empty()){
        return false;
    }

    main_buffer += "<html "+dtitle+">\n";

    return true;
}

void webc::document::add_title(){
    std::string dtitle = data.child("document").child("title").child_value();

    if (dtitle.empty()){
        return;
    }

    head_buffer += "<title>"+dtitle+"</title>\n";
}
