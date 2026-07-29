#include <iostream>
#include <vector>


int getSecond(std::string card){
    int s_t = 0;
    std::vector <int> second = {};

    for (int i = card.size() - 2; i >= 0; i -= 2){
        second.push_back((card[i] - '0') * 2);
    }

    for (int i = second.size() - 1; i >= 0; i--) {
        if ( second[i] > 10){ 
            second.push_back(second[i] / 10); 
            second.push_back(second[i] % 10); 
            second.erase(second.begin() + i);
        } 
    }

    for (int i = 0; i < second.size(); i++){
        s_t += second[i];
    }   

    return s_t;
}

int getOdd(std::string card){
    int total = 0;
    for (int i = card.size() - 1; i >= 0; i -= 2){
        int digit = card[i] - '0';
            total += digit;
    }
    return total;

}

std::string validate(std::string card){
    int sum = getSecond(card) + getOdd(card);
    if(sum % 10 == 0){
        return "The card is valid";
    }else{
        return "The card is invalid";
    }
}


int main(){

    std::string cardNumber;
    int result = 0;

    std::cout << "Enter the card number to check validation: ";
    std::cin >> cardNumber;

    std::cout << validate(cardNumber) << std::endl;

    return 0;
}