#include "softdrink.cpp"

int main() {
    Drink cola, rootBeer, grapeSoda, creamSoda;
    cola.input("Cola", 0.75, 20);
    rootBeer.input("Root Beer", 0.75, 20);
    grapeSoda.input("Grape Soda", 0.80, 20);
    creamSoda.input("Cream Soda", 0.80, 20);

    double totalEarnings = 0.0;

    while (true) {
        std::cout << "Available Drinks:" << std::endl;
        cola.display();
        rootBeer.display();
        grapeSoda.display();
        creamSoda.display();

        std::cout << "Enter the number of the drink you want (1-4) or 0 to quit: ";
        int choice;
        std::cin >> choice;

        if (choice == 0) {
            break;
        } else if (choice >= 1 && choice <= 4) {
            Drink* selectedDrink = nullptr;

            switch (choice) {
                case 1:
                    selectedDrink = &cola;
                    break;
                case 2:
                    selectedDrink = &rootBeer;
                    break;
                case 3:
                    selectedDrink = &grapeSoda;
                    break;
                case 4:
                    selectedDrink = &creamSoda;
                    break;
                default:
                    std::cout << "Invalid choice. Please try again." << std::endl;
                    continue;
            }

            if (selectedDrink->isSoldOut()) {
                std::cout << "Sorry, " << selectedDrink->name << " is sold out." << std::endl;
            } else {
                double insertedAmount;
                std::cout << "Enter the amount of money you want to insert (up to $1.00): ";
                std::cin >> insertedAmount;

                if (insertedAmount < 0.0 || insertedAmount > 1.0) {
                    std::cout << "Invalid amount. Please insert a value between 0.00 and 1.00." << std::endl;
                } else if (insertedAmount < selectedDrink->getCost()) {
                    std::cout << "Insufficient funds. Please insert more money." << std::endl;
                } else {
                    double change = insertedAmount - selectedDrink->getCost();
                    selectedDrink->decrementQuantity();
                    totalEarnings += selectedDrink->getCost();

                    std::cout << "You have purchased a " << selectedDrink->name << "." << std::endl;
                    std::cout << "Change: $" << change << std::endl;
                }
            }
        } else {
            std::cout << "Invalid choice. Please try again." << std::endl;
        }
    }

    std::cout << "Total earnings: $" << totalEarnings << std::endl;

    return 0;
}
