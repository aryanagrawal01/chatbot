#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>

using namespace std;

string cleanInput(string input) {
    string result;
    for (char ch : input) {
        if (!ispunct(static_cast<unsigned char>(ch))) { // remove punctuation
            result += tolower(static_cast<unsigned char>(ch)); // lowercase
        }
    }
    // remove leading/trailing spaces
    result.erase(result.begin(), find_if(result.begin(), result.end(), [](unsigned char c){ return !isspace(c); }));
    result.erase(find_if(result.rbegin(), result.rend(), [](unsigned char c){ return !isspace(c); }).base(), result.end());
    return result;
}

void chatbot() {
    string userInput;
    cout << "Chatbot: Hello! I am your chatbot. Type 'exit' to end the chat.\n";

    while (true) {
        cout << "You: ";
        getline(cin, userInput);

        userInput = cleanInput(userInput);

        if (userInput == "hi" || userInput == "hello") {
            cout << "Chatbot: Hi there! How can I assist you?\n";
        } 
        else if (userInput == "how are you") {
            cout << "Chatbot: I'm just a bot, but I'm doing great! What about you?\n";
        } 
        else if (userInput == "what is your name") {
            cout << "Chatbot: I am a simple chatbot built using C++!\n";
        } 
        else if (userInput == "exit") {
            cout << "Chatbot: Goodbye! Have a great day!\n";
            break;
        } 
        else {
            cout << "Chatbot: Sorry, I didn't understand that. Can you try something else?\n";
        }
    }
}

int main() {
    chatbot();
    return 0;
}