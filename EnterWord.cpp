#include<iostream>



int main()
{
    int num;

   setlocale (LC_ALL, "1251" );
   std::cout << "Введите слово:\n";
   std::string word;
   std::cin >> word;
   std::cout << "Вы ввели:\n" << word << std::endl;
       return 0;
}