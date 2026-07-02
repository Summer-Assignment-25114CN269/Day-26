#include <stdio.h>
#include <math.h>


void displayMenu() {
    printf("\nMain Menu:\n");
    printf("1. Check Balance\n");
    printf("2. Withdraw Money\n");
    printf("3. Deposit Money\n");
    printf("4. Change PIN\n");
    printf("5. Quit\n");
}

int main() {
    
    int selectedCard = 0; 
    int cardPins[3] = {0, 1234, 5678}; 
    double cardBalances[3] = {0.0, 1234.60, 848.50}; 

    while (1) {
      
        if (selectedCard == 0) {
            printf("Select a card (1 for Card 1, 2 for Card 2, 0 to quit): ");
            scanf("%d", &selectedCard);

            if (selectedCard == 0) {
                printf("Quitting the ATM. Goodbye!\n");
                break;
            }
        }

        int attempts = 0;
        int pin;
        while (attempts < 3) {
            printf("Enter PIN: ");
            scanf("%d", &pin);

            if (pin == cardPins[selectedCard]) {
                printf("PIN accepted. Welcome!\n");
                break;
            } else {
                attempts++;
                printf("Incorrect PIN. Attempts remaining: %d\n", 3 - attempts);

                if (attempts == 3) {
                    printf("Card blocked. Please contact the bank.\n");
                    selectedCard = 0;
                }
            }
        }

        if (selectedCard == 0) {
            continue; 
        }

        double balance = cardBalances[selectedCard];
        while (1) {
            displayMenu();

            int choice;
            printf("Enter choice: ");
            scanf("%d", &choice);

            switch (choice) {
                case 1:
                    printf("Balance: £%.2lf\n", balance);
                    break;
                case 2:
                    double withdrawAmount;
                    printf("Enter withdrawal amount: £");
                    scanf("%lf", &withdrawAmount);

                    if (withdrawAmount <= balance && withdrawAmount > 0 && fmod(withdrawAmount, 5.0) == 0) {
                        balance -= withdrawAmount;
                        printf("Withdrawn: £%.2lf\n", withdrawAmount);
                    } else {
                        printf("Invalid withdrawal amount or insufficient balance.\n");
                    }
                    break;
                case 3:
                    double depositAmount;
                    printf("Enter deposit amount: £");
                    scanf("%lf", &depositAmount);

                    if (depositAmount > 0) {
                        balance += depositAmount;
                        printf("Deposited: £%.2lf\n", depositAmount);
                    } else {
                        printf("Invalid deposit amount.\n");
                    }
                    break;
                case 4:
                    int newPin;
                    printf("Enter new PIN (4 digits): ");
                    scanf("%d", &newPin);

                    if (newPin >= 1000 && newPin <= 9999) {
                        cardPins[selectedCard] = newPin;
                        printf("PIN changed successfully.\n");
                    } else {
                        printf("Invalid PIN format. PIN not changed.\n");
                    }
                    break;
                case 5:
                    printf("Transaction complete.\n");
                    cardBalances[selectedCard] = balance;
                    selectedCard = 0;  
                    break;
                default:
                    printf("Invalid choice.\n");
            }

            char anotherTransaction;
            printf("Do you want to perform another transaction? (Y/N): ");
            scanf(" %c", &anotherTransaction);
            if (anotherTransaction != 'Y' && anotherTransaction != 'y') {
                printf("Quitting the ATM. Goodbye!\n");
                break;
            }
        }
    }

    return 0;
}   