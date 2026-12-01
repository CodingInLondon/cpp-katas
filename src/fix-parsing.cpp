#include <string>
#include <ranges>
#include <print>
#include <vector>



// template <std::size_t MaxElements>
// class FixParser{

//     private:

//     std::vector<std::uint32_t, std::string> _fix_tags;


//     public:

//     FixParser(){
//         _fix_tags.reserve(MaxElements);

//     }


//     void parse(std::string_view fix){
//         auto tokens =  fix | std::views::split('|')  

//         for(auto token : tokens){

//             std::string_view field(token.begin(), token.end());

//             auto [tag, value] = field | std::views::split('=');



//         }

//     }

// };




std::string_view parse(std::string_view fix){


    auto tokens =  fix | std::views::split('|'); 

    for(auto token : tokens){

        std::string_view field(token.begin(), token.end());

        std::println("{}", field);

        auto pos = field.find('=');

        if (pos != std::string_view::npos)[[likely]]{

            auto tag = field.substr(0, pos);
            auto value = field.substr(pos +1);

            std::println("tag: {} value: {}", tag, value);
        }
        else{
            auto tag = field;
            std::println("tag: {} no value", tag);
        }

        // auto tagvalue = field | std::views::split('=');

        // if (tagvalue.size() == 2 ){
        //     std::println("tag: {} value: {}", tagvalue[0], tagvalue[1]);

        // }

    }
    
    return "";
}


int main(){


    parse("8=FIX.4.4|35=D|55=VOD.L|56=|78");


    // FixParser<20> parser;

    // parser.parse("8=FIX.4.4|35=D|55=VOD.L|");


    return 0;
}

