#pragma once
#include "pugixml.hpp"
#include <fstream>
#include <string>
#include <string_view>

namespace webc{
    class document{
        pugi::xml_document data;
        std::ofstream file;
        std::string main_buffer;
        std::string head_buffer;
    public:
        ~document();

        bool open(std::string_view name);
        bool get_language();
        void add_title();
        void add_tag();
    };
};
