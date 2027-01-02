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
int findItemIndexById(const int ids[], int count, int targetId) {
    for (int i = 0; i < count; ++i) {
        if (ids[i] == targetId) return i;
    }
    return -1;
}
void stubProcessSale(const int ids[], const int pricesCents[], int stock[], int count) 
{
    if (count <= 0) {
        cout << "No items available for sale!\n";
        return;
    }

    int targetId = 0;
    if (!readIntInRange("Enter Item ID to sell: ", 1, 999999, targetId)) {
        return;
    }

    int index = findItemIndexById(ids, count, targetId);
    if (index == -1) {
        cout << "Item ID not found!\n";
        return;
    }

    int qty = 0;
    if (!readIntInRange("Enter quantity to buy: ", 1, 1000, qty)) {
        return;
    }

    int* stockPtr = &stock[index];
    if (stockPtr == nullptr) {
        cout << "Error: Invalid stock pointer!\n";
        return;
    }

    if (*stockPtr < qty) {
        cout << "Insufficient stock! Available: " << *stockPtr << "\n";
        return;
    }

    *stockPtr -= qty;

    int totalCents = pricesCents[index] * qty;
    int dollars = totalCents / 100;
    int cents = totalCents % 100;

    cout << "Sold item " << ids[index]
         << ", qty: " << qty
         << ", total: $" << dollars << "."
         << (cents < 10 ? "0" : "") << cents
         << ", stock left: " << *stockPtr << endl;
}
void stubStockSummary(const int ids[], const int pricesCents[], const int stock[], int count) 
{
    if (count <= 0) {
        cout << "No items in stock.\n";
        return;
    }

    const int* stockPtr = stock;
    const int* pricePtr = pricesCents;
    int totalUnits = 0;

    cout << "\n Stock Summary (Read-Only) \n";
    for (int i = 0; i < count; ++i) {
        int currentStock = *(stockPtr + i);
        int currentPrice = *(pricePtr + i);
        totalUnits += currentStock;

        cout << "ID: " << ids[i]
             << " | Price: $" << (currentPrice / 100) << "."
             << ((currentPrice % 100) < 10 ? "0" : "") << (currentPrice % 100)
             << " | Stock: " << currentStock << "\n";
    }
    cout << "Total units in cafeteria: " << totalUnits << "\n";
    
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