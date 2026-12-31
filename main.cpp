#include <iostream>
#include <limits> 

using namespace std;

void clearInputStream() {
    cin.clear(); 
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
}
bool readIntInRange(const char* prompt, int minVal, int maxVal, int& outValue) {
    cout << prompt;
    if (!(cin >> outValue)) {
        
        clearInputStream();
        cout << "Invalid input! Please enter a number.\n";
        return false;
    }

    
    clearInputStream();

    if (outValue < minVal || outValue > maxVal) {
        
        cout << "Out of range! Please enter a value between "
             << minVal << " and " << maxVal << ".\n";
        return false;
    }

    return true;
}
const int MAX_ITEMS = 20;

void printMenu() {
    cout << "\n=== Campus Cafeteria ===\n"
         << "1. Add item\n"
         << "2. List items\n"
         << "3. Find item by ID\n"
         << "4. Process sale\n"
         << "5. Stock summary\n"
         << "0. Exit\n";
}


void stubAddItem(int ids[], int pricesCents[], int stock[], int& count) {
    (void)ids; (void)pricesCents; (void)stock; (void)count;
    cout << "[TODO] Add item (feature-menu-items)\n";
}

void stubListItems(const int ids[], const int pricesCents[], const int stock[], int count) {
    (void)ids; (void)pricesCents; (void)stock; (void)count;
    cout << "[TODO] List items (feature-menu-items)\n";
}

void stubFindItem(const int ids[], const int stock[], int count) {
    (void)ids; (void)stock; (void)count;
    cout << "[TODO] Find item by ID (feature-menu-items)\n";
}

void stubProcessSale(const int ids[], int pricesCents[], int stock[], int count) {
    (void)ids; (void)pricesCents; (void)stock; (void)count;
    cout << "[TODO] Process sale (feature-sales-pointers)\n";
}

void stubStockSummary(const int ids[], const int pricesCents[], const int stock[], int count) {
    (void)ids; (void)pricesCents; (void)stock; (void)count;
    cout << "[TODO] Stock summary (feature-sales-pointers)\n";
}

int main() {
    int itemIds[MAX_ITEMS] = {0};
    int itemPricesCents[MAX_ITEMS] = {0};
    int itemStock[MAX_ITEMS] = {0};
    int itemCount = 0;

    bool running = true;
    while (running) {
        printMenu();
        int choice = -1;
        if (!readIntInRange("Choose an option (0-5): ", 0, 5, choice)) {
            continue;
        }

        switch (choice) {
            case 1:
                stubAddItem(itemIds, itemPricesCents, itemStock, itemCount);
                break;
            case 2:
                stubListItems(itemIds, itemPricesCents, itemStock, itemCount);
                break;
            case 3:
                stubFindItem(itemIds, itemStock, itemCount);
                break;
            case 4:
                stubProcessSale(itemIds, itemPricesCents, itemStock, itemCount);
                break;
            case 5:
                stubStockSummary(itemIds, itemPricesCents, itemStock, itemCount);
                break;
            case 0:
                cout << "Exiting...\n";
                running = false;
                break;
            default:
                break;
        }
    }

    return 0;
}