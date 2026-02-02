// GENZ.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include <string>
#include <ctime>
#include <iomanip>



using namespace std;//bch manb9awch kola mera nketbo std
namespace first {
    int x = 1;
}
typedef std::string text;
using text = std::string;
void showBalance(double balance);
double deposit();
double withdraw(double balance);
int searchArray(std::string array[], int size, std::string element);
int getDigit(const int number);
int sumEvenDigits(const std::string cardNumber);
int sumOddDigits(const std::string cardNumber);

int main()
{
    /* std::cout << "Hello World!\n";
     std::cout << "this is my first code\n";
     std::cout << "M1 " << "M2 " << "M3"<<std::endl;
     std::cout << "M1\\M2\n";
     std::cout << "M1\tM2\n";
     std::cout << "\"this is my first code\"";*/
     //cout << "\a";
     //system("color 4F");
     // condition ? expression1:expression2;
    /* string Name = " ILYASS CHERRADI ;";
     int age = 20;
     string City = "sale";
     int Mounthlysalaire = 5000;
     int yearsalaire = 50000;
     char GENDER = 'M';
     bool MARRIED = true;
     std::cout << "***************************************\n";
     std::cout << "Name:" << Name << endl;
     std::cout << "age: " << age<< endl;
     std::cout << "City:"<< City << endl;
     std::cout << "Mouthlysalaire:" << Mounthlysalaire << endl;
     std::cout << "GENDER:"<< GENDER  << endl;
     std::cout << "MARRIED:"<< MARRIED << endl;
     std::cout << "***************************************"<< '\n';
     std::string name = "bro";
     std::cout << "hello " << name << '\n';
     std::cout << "you are " << Name << '\n';
     std::cout << first::x << '\n';
     int correct = 8;
     int question = 10;
     double score = correct / (double)question * 100;
     std::cout << score << '%'<<'\n';
     std::string nom;
     std::cout << "chno smitek ? :";
     std::getline(std::cin >>std::ws, nom);
     std::cout << "hello " << nom << '\n';
     char grade;
     std::cout << "enter your grade  (1-12)";
     std::cin >> grade;
     switch(grade){
     case 'A':
         std::cout << "it's janvier";
         break;
     default:
         std::cout << "ra ghleti a nemi";
     }*/
   // std::string name;
   /* std::cout << "enter your name\n";
    std::getline(std::cin, name);
    name.append("@gmail.com");
    name.insert(2, "@");
    std::cout << name.at(2);*/
    //break:khrej mn loop continue:skip hadek li fiha lcds:
   /*/ while (name.empty()) {
        std::cout << "ENter your name:";
        std::getline(std::cin, name);
    }
    std::cout << "Hello " << name;*/
   /*/ int rows;
    int columns;
    char symbol;
    std::cout << "enter rows number: ";
    std::cin >> rows;
    std::cout << "enter columns number :";
    std::cin >> columns;
    std::cout << "enter a symbol :";
    std::cin >> symbol;
    for (int i = 0; i <rows; i++) {
        for (int j = 0; j < columns; j++) {
            std::cout << symbol;

        }
        std::cout << "\n";
    }*/
   // srand(time(NULL));
   /*/ int num1 = rand() % 100 + 1;
    int num2 = rand()%10+1;
    int num3 = rand()%5+1;
    std::cout << num1 << "\n";
    std::cout << num2 << "\n";
    std::cout << num3;*/
  /* srand(time(NULL));
    int numRand = rand() % 5 + 1;
    switch (numRand){
    case 1:std::cout << "a";
        break;
    case 2:std::cout << "n";
        break;
    case 3:std::cout << "a";
        break;
    case 4:std::cout << "n";
        break;
    case 5:std::cout << "g";
        break;
    }
   */
   /* srand(time(NULL));
    int num;
    int guess;
    int tries{};
    
    num =( rand() % 100) + 1;
    std::cout << "***** GUESSING NUMBER GAME *****\n";
    do {
        std::cout << " Enter a guess between (1-100):";
        std::cin >> guess;
        tries++;

        if (guess > num) {
            std::cout << " too high\n";
        }
        else if (guess < num) {
            std::cout << "too low\n";
        }
        else {
            std::cout << "congratuation jebtila las9a wlkn tries homa:\n" << tries <<"\n";
        }
    } while (guess != num);
    std::cout << "**********************************";*/
    




   /*  double balance = 0;
     int choice = 0;
     do {
         std::cout << "*******************\n";
         std::cout << "Enter your choice\n";
         std::cout << "*******************\n";
         std::cout << "1.Show Balance \n";
         std::cout << "2.Deposit Money \n";
         std::cout << "3.Withdraw Money\n";
         std::cout << "4.Exit \n";
         std::cin >> choice;
         std::cin.clear();
         fflush(stdin);
         switch (choice) {
         case 1:showBalance(balance);
             break;
         case 2:balance += deposit();
                showBalance(balance);
             break;
         case 3:balance -= withdraw(balance);
                showBalance(balance);
             break;
         case 4:std::cout << "thank's for visiting!\n";
             break;
         default:std::cout << "ECHEC";
           
         }


     } while (choice != 4);*/
//fct fill bch t3amer wa7ed tableau fill(begin,end,value)
/*std::string students[] = {"ilyass","saad","nasser"};
int size = sizeof(students) / sizeof(students[0]);
int index;
std::string student;
std::cout << "Enter student to search for:" << '\n';
std::getline(std::cin, student);
index = searchArray(students, size, student);
/*for (std::string student : students) {
    std::cout << student << '\n';
}*///boucle for 
//for(int i;!students[i].empty();i++) had lboucle ght7bes fch ghykon student empty
//guess=toupper(guess);
/*if (index != -1) {
    std::cout << student  << " is at index " << index;
}
else {
    std::cout << student  << " is not in the array";
}*/
/*std::string cardNumber;
int result = 0;
std::cout << "Enter a credit card number:";
std::cin >> cardNumber;
result = sumEvenDigits(cardNumber) + sumOddDigits(cardNumber);
if (result % 10 == 0) {
    std::cout << cardNumber << " is valid";
 }
else {
    std::cout << cardNumber << " is not valid";
}*/
//INHERITANCE:similar code multiper classes
/*class Animal {

};
class Dog :public Animal{

};*/ //dog part mn Animal y9der ykhadem les var o fct li f animal
std::cout << "ilyass";
    return 0;
}
/*int getDigit(const int number) {
    return number % 10 / (number / 10 % 10);
   
}
int sumEvenDigits(const std::string cardNumber){
    int sum = 0;
    for (int i = cardNumber.size() - 2; i >= 0; i -= 2) {
        sum += getDigit((cardNumber[i] - '0') * 2);
     }
    return sum;
}
int sumOddDigits(const std::string cardNumber){
    int sum = 0;
    for (int i = cardNumber.size() - 1 ; i >= 0; i -= 2) {
        sum += cardNumber[i] - '0';
    }
    return sum;
}*/
/*int searchArray(std::string array[], int size, std::string element) {
    for (int i{}; i < size; i++) {
        if (element == array[i]) {
            return i;
        }
        else {
            return -1;
        }
    }
}

/*void showBalance(double balance) {
    std::cout << "Your balance is:" << std::setprecision(2) << std::fixed << balance << "$" << "\n";
}
double deposit() {
    double amount;
    std::cout << "Enter amount to deposited: ";
    std::cin >> amount;
    if (amount < 0) {
        std::cout << "Invalid Amount \n";
        return 0;
    }
    else {
        return amount;

    }
}
double withdraw(double balance) {
    double amount = 0;
    std::cout << "Enter amount to be withdraw:";
    std::cin >> amount;
    if (amount > balance) {
        std::cout << "insufficient funds \n";
        return 0;
    }
    else if (amount < 0) {
        std::cout << "that's not a valid amount\n";
        return 0;
    }
    else {
        return amount;
    }
}*/


// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
/* ggggggggggggggggggggggggggggggggggggggggggggggggggggg*/
