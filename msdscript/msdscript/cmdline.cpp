//
//  cmdline.cpp
//  msdscript
//
//  Created by MIN-SHAN, LEE on 1/27/26.
//

#define CATCH_CONFIG_RUNNER
#include "catch.h"
#include "cmdline.hpp"
#include <iostream>
#include <string>
#include <cstdlib>

void use_arguments(int argc, char* argv[]){
    
    bool seen_test = false;
    
    for (int i = 1; i < argc; i++){
        
        std::string arg = argv[i];
        
        if (arg == "--help"){
            std::cout << "please type in nothing, help or test" << std::endl;
            exit(0);
            
        }else if (arg == "--test"){
            if (seen_test == true){
                std::cerr << "Error: --test seen twice." << std::endl;
                exit(1);
            }else {
                if (Catch::Session().run() != 0){
                    exit(1);
                }
                seen_test = true;
            }
        }else{
            std::cerr << "Error: Unknown argument." << std::endl;
            exit(1);
        }
        
        
        
    }
}
