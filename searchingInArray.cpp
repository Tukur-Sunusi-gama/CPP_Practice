#include <iostream>
#include <string>

using namespace std;

int search(string array[], int size, string item);

int main(){
   string items[] = {"alewa","ruwa","biscuit","taliya","madara"};
   string item, userOption;
   int size = sizeof(items)/sizeof(items[0]);
   int index;
   bool cont = true;

   while(cont){
    cout << "Enter the name of the item you are searching for: ";
    cin >> item;

    index = search(items, size, item);

    if(index != -1){
        // Display index + 1 so users see position starting from 1
        cout << items[index] << " is available at position " << index + 1 << endl;
    } else {
        cout << item << " is not available" << endl;
    }
    
    cout << "Will you like to continue searching? (y = yes, anything to terminate): ";
    cin >> userOption;
    
    if(userOption != "y"){
        cont = false;
    }
   }
   
   cout << "Thank you for using the search system!" << endl;
   return 0;
}

// The search function stays the same - it still returns the real array index
int search(string array[], int size, string item){
    for(int i = 0; i < size; i++){
        if(array[i] == item){
            return i;  // Returns 0, 1, 2, 3, or 4 (computer counting)
        }
    }
    return -1;  // Not found
}
