#include <iostream>
#include <string>

std::string examplepara = "Lorem ipsum dolor sit, amet consectetur adipisicing elit. Aliquam voluptates quaerat officiis autem et. Facilis numquam totam aperiam delectus, id ducimus aspernatur fugit consectetur temporibus nihil at aut. Accusamus, a.";
std::string paragraph;
int breakpoint = 0;
std::string breaksyntax;
std::string space = " ";
bool skipnospaces = true;
bool finalbreakline = true;
int main()
{
    //User input
    std::cout << "Example paragraph: " << examplepara << "\n";
    std::cout << "I am using a breakline of 108 for my portfolio\n";
    std::cout << "Enter the paragraph: ";
    std::cin.ignore();
    std::getline(std::cin, paragraph);
    std::cout << "\n Enter the break length in characters: ";
    std::cin >> breakpoint;
    std::cout << "\nEnter the break syntax: ";
    std::cin >> breaksyntax;
    std::cout << "\n";

    int iterator = 0;
    for (int i = 0; i < paragraph.length(); i++) {

        if (iterator > breakpoint) {            
            bool foundspace = false;
            for (int x = i; x > 0; x--) {
                if (paragraph[x] == space[0]) {
                    //Removes the space, and inserts a breakline in it's place
                    paragraph[x] = NULL;
                    paragraph.insert(x, breaksyntax);
                    paragraph.insert(x + breaksyntax.length(), "\n");
                    foundspace = true;
                    break;
                }
            }
            if (!foundspace and !skipnospaces) {
                paragraph.insert(i, breaksyntax);
            }
            iterator = 0;
        }
        else {
            iterator++;
        }
        
    }
    if (finalbreakline) {
        //inserts a breakline at the end of the paragraph
        paragraph.insert(paragraph.length(), breaksyntax);
    }
    
    std::cout << "New paragraph: " << paragraph;
}
