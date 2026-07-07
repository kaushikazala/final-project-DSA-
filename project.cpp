#include <iostream>
#include <vector> 

using namespace std;

class Node{
    public: 
    int data;
    Node* next ;
    
    Node(int val){
        data = val;
        next = NULL;
    }
};

Node* head = NULL;

void insertNode(int val){
    Node* newNode = new Node(val);
    if ( head == NULL){
        head = newNode;
        return;
    }
    Node* temp = head;
    while(temp->next != NULL)
    temp = temp->next;
}

void deleteNode(int val){
    if(head == NULL){
        cout << "List is empty" << endl;
        return;
    }
    if(head->data == val){
        Node* temp = head;
        head = head->next;
        delete temp;
        cout << "Node Delete" <<endl;
        return;
    }
    Node* curr = head;
    while(curr->next != NULL && curr->data != val)
    curr = curr->next;
    
    if(curr->next == NULL){
        cout << "Value not Found" << endl;
        return;
    }
    Node* temp = curr->next;
    curr->next = curr->next->next;
    delete temp;
    
    cout << "Node delete" << endl;
}

void updateNode(int oldVal , int newVal){
    
    Node* temp = head;
    
    while(temp != NULL){
        if (temp->data == oldVal) {
            temp->data = newVal;
            cout << "Node Updated.\n";
            return;
        }
        temp = temp->next;
    }
    cout << "Value not found" << endl;
}

void displayList() {
    if (head == NULL) {
        cout << "List is Empty.\n";
        return;
    }

    Node* temp = head;

    cout << "Linked List : ";

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}


void merge(vector<int>& arr, int left, int mid, int right) {

    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<int> L(n1), R(n2);

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];

    for (int i = 0; i < n2; i++)
        R[i] = arr[mid + 1 + i];

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2) {

        if (L[i] <= R[j])
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];
    }

    while (i < n1)
        arr[k++] = L[i++];

    while (j < n2)
        arr[k++] = R[j++];
}

void mergeSort(vector<int>& arr, int left, int right) {

    if (left < right) {

        int mid = (left + right) / 2;

        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        merge(arr, left, mid, right);
    }
}

int binarySearch(vector<int>& arr, int key) {

    int low = 0;
    int high = arr.size() - 1;

    while (low <= high) {

        int mid = (low + high) / 2;

        if (arr[mid] == key)
            return mid;

        else if (arr[mid] < key)
            low = mid + 1;

        else
            high = mid - 1;
    }

    return -1;
}


int main()
{
     vector<int> arr;
    int mainChoice;

    do {

   
        cout << "1. Linked List\n";
        cout << "2. Merge Sort\n";
        cout << "3. Binary Search\n";
        cout << "4. Exit\n";
        cout << "Enter Choice : ";
        cin >> mainChoice;

        switch (mainChoice) {

        case 1: {

            int choice;

            do {

                cout << "\n--- Linked List ---\n";
                cout << "1. Insert\n";
                cout << "2. Delete\n";
                cout << "3. Update\n";
                cout << "4. Display\n";
                cout << "5. Back\n";
                cout << "Enter Choice : ";
                cin >> choice;

                switch (choice) {

                case 1: {
                    int val;
                    cout << "Enter Value : ";
                    cin >> val;
                    insertNode(val);
                    break;
                }

                case 2: {
                    int val;
                    cout << "Enter Value to Delete : ";
                    cin >> val;
                    deleteNode(val);
                    break;
                }

                case 3: {
                    int oldVal, newVal;
                    cout << "Old Value : ";
                    cin >> oldVal;
                    cout << "New Value : ";
                    cin >> newVal;
                    updateNode(oldVal, newVal);
                    break;
                }

                case 4:
                    displayList();
                    break;

                }

            } while (choice != 5);

            break;
        }

        case 2: {

            int n;

            cout << "Enter Array Size : ";
            cin >> n;

            arr.resize(n);

            cout << "Enter Elements : ";

            for (int i = 0; i < n; i++)
                cin >> arr[i];

            mergeSort(arr, 0, n - 1);

            cout << "Sorted Array : ";

            for (int x : arr)
                cout << x << " ";

            cout << endl;

            break;
        }

        case 3: {

            if (arr.empty()) {
                cout << "Please Sort an Array First!\n";
                break;
            }

            int key;

            cout << "Enter Element to Search : ";
            cin >> key;

            int result = binarySearch(arr, key);

            if (result != -1)
                cout << "Element Found at Index : " << result << endl;
            else
                cout << "Element Not Found.\n";

            break;
        }

        case 4:
            cout << "Thank You!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (mainChoice != 4);

    return 0;
}
