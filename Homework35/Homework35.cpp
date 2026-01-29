#include <iostream>
#include <fstream>
#include <string>

struct Directory
{
    std::string company;
    std::string owner;
    std::string phone;
    std::string address;
    std::string activity;
};

void addRecord() 
{
    Directory d;
    std::ofstream file("directory.txt", std::ios::app);

    if (!file) 
    {
        std::cout << "File didn't open\n";
        return;
    }

    std::cout << "Company name: ";
    std::getline(std::cin, d.company);

    std::cout << "Owner: ";
    std::getline(std::cin, d.owner);

    std::cout << "Phone: ";
    std::getline(std::cin, d.phone);

    std::cout << "Adress: ";
    std::getline(std::cin, d.address);

    std::cout << "Activity: ";
    std::getline(std::cin, d.activity);

    file << d.company << "|"
        << d.owner << "|"
        << d.phone << "|"
        << d.address << "|"
        << d.activity << "\n";

    file.close();
}
void showAll() 
{
    std::ifstream file("directory.txt");
    std::string line;

    if (!file) 
    {
        std::cout << "File is not found\n";
        return;
    }

    while (std::getline(file, line)) 
    {
        std::cout << line << "\n";
    }

    file.close();
}
void search(const std::string& key) 
{
    std::ifstream file("directory.txt");
    std::string line;
    bool found = false;

    if (!file)
    {
        std::cout << "File is not found\n";
        return;
    }

    while (std::getline(file, line))
    {
        if (line.find(key) != std::string::npos)
        {
            std::cout << line << "\n";
            found = true;
        }
    }

    if (!found)
    {
        std::cout << "Nothing is found\n";
    }

    file.close();
}

int main() {
    int choice;
    std::string key;

    while (true)
    {
        std::cout << "1. Add a contact\n";
        std::cout << "2. Show all contacts\n";
        std::cout << "3. Search\n";
        std::cout << "0. Exit\n";
        std::cout << "Your choice: ";
        std::cin >> choice;
        std::cin.ignore();

        if (choice == 1)
        {
            addRecord();
        }
        else if (choice == 2)
        {
            showAll();
        }
        else if (choice == 3)
        {
            std::cout << "Enter word for search: ";
            std::getline(std::cin, key);
            search(key);
        }
        else if (choice == 0)
        {
            break;
        }
        else 
        {
            std::cout << "Wrong choice\n";
        }
    }
}
