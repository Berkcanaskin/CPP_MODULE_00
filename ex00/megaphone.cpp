#include <iostream>

int main(int argc, char **argv)
{
    if(argc > 1)
    {
        int i = 1;
        while(i < argc)
        {
            int j = 0;
            while(argv[i][j] != '\0')
            {
                argv[i][j] = std::toupper(static_cast<unsigned char>(argv[i][j]));
                j++;
            }
            std::cout << argv[i];
            i++;
            std::cout<<" ";
        }
    }
    else
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
    std::cout << std::endl;
    return 0;
}