#include <iostream>
#include "clsDblLinkedList.h"

using namespace std;

int main()
{
    clsDblLinkedList<int> MydblLinkedList;

    cout << "=== Testing Double Linked List Methods ===\n\n";

    // 1. InsertAtBeginning()
    cout << "1. InsertAtBeginning(5,4,3,2,1):\n";
    MydblLinkedList.InsertAtBeginning(5);
    MydblLinkedList.InsertAtBeginning(4);
    MydblLinkedList.InsertAtBeginning(3);
    MydblLinkedList.InsertAtBeginning(2);
    MydblLinkedList.InsertAtBeginning(1);

    cout << "Linked List Content: ";
    MydblLinkedList.PrintList();
    cout << "Size: " << MydblLinkedList.Size() << endl << endl;

    // 2. InsertAfter() - by node
    cout << "2. InsertAfter(node with value 2, 500):\n";
    clsDblLinkedList<int>::Node* node = MydblLinkedList.Find(2);
    if (node != NULL) {
        MydblLinkedList.InsertAfter(node, 500);
    }
    cout << "After Insert: ";
    MydblLinkedList.PrintList();
    cout << "Size: " << MydblLinkedList.Size() << endl << endl;

    // 3. InsertAtEnd()
    cout << "3. InsertAtEnd(100):\n";
    MydblLinkedList.InsertAtEnd(100);
    cout << "After InsertAtEnd: ";
    MydblLinkedList.PrintList();
    cout << "Size: " << MydblLinkedList.Size() << endl << endl;

    // 4. Find()
    cout << "4. Find(value 3):\n";
    clsDblLinkedList<int>::Node* foundNode = MydblLinkedList.Find(3);
    if (foundNode != NULL) {
        cout << "Found node with value: " << foundNode->value << endl;
    }
    else {
        cout << "Node not found!\n";
    }
    cout << endl;

    // 5. GetNode() and GetItem()
    cout << "5. GetNode(2) and GetItem(2):\n";
    clsDblLinkedList<int>::Node* nodeAtIndex = MydblLinkedList.GetNode(2);
    if (nodeAtIndex != NULL) {
        cout << "Node at index 2 has value: " << nodeAtIndex->value << endl;
    }
    cout << "GetItem(3): " << MydblLinkedList.GetItem(3) << endl << endl;

    // 6. UpdateItem()
    cout << "6. UpdateItem(3, 999):\n";
    bool updated = MydblLinkedList.UpdateItem(3, 999);
    if (updated) {
        cout << "Update successful! New list: ";
        MydblLinkedList.PrintList();
    }
    cout << endl;

    // 7. InsertAfter() - by index
    cout << "7. InsertAfter(index 1, 777):\n";
    bool inserted = MydblLinkedList.InsertAfter(1, 777);
    if (inserted) {
        cout << "Insert after index 1 successful! New list: ";
        MydblLinkedList.PrintList();
    }
    cout << "Size: " << MydblLinkedList.Size() << endl << endl;

    // 8. DeleteNode()
    cout << "8. DeleteNode(node with value 500):\n";
    clsDblLinkedList<int>::Node* nodeToDelete = MydblLinkedList.Find(500);
    if (nodeToDelete != NULL) {
        MydblLinkedList.DeleteNode(nodeToDelete);
        cout << "After deletion: ";
        MydblLinkedList.PrintList();
    }
    cout << "Size: " << MydblLinkedList.Size() << endl << endl;

    // 9. DeleteFirstNode()
    cout << "9. DeleteFirstNode():\n";
    MydblLinkedList.DeleteFirstNode();
    cout << "After deleting first node: ";
    MydblLinkedList.PrintList();
    cout << "Size: " << MydblLinkedList.Size() << endl << endl;

    // 10. DeleteLastNode()
    cout << "10. DeleteLastNode():\n";
    MydblLinkedList.DeleteLastNode();
    cout << "After deleting last node: ";
    MydblLinkedList.PrintList();
    cout << "Size: " << MydblLinkedList.Size() << endl << endl;

    // 11. Reverse()
    cout << "11. Reverse():\n";
    cout << "Before reverse: ";
    MydblLinkedList.PrintList();
    MydblLinkedList.Reverse();
    cout << "After reverse: ";
    MydblLinkedList.PrintList();
    cout << endl;

    // 12. IsEmpty()
    cout << "12. IsEmpty() check:\n";
    cout << "Is list empty? " << (MydblLinkedList.IsEmpty() ? "Yes" : "No") << endl << endl;

    // 13. Clear()
    cout << "13. Clear():\n";
    MydblLinkedList.Clear();
    cout << "After clear - Is empty? " << (MydblLinkedList.IsEmpty() ? "Yes" : "No") << endl;
    cout << "Size: " << MydblLinkedList.Size() << endl << endl;

    // 14. Test with empty list
    cout << "14. Testing with re-inserted items:\n";
    MydblLinkedList.InsertAtEnd(10);
    MydblLinkedList.InsertAtEnd(20);
    MydblLinkedList.InsertAtBeginning(5);
    cout << "Final list: ";
    MydblLinkedList.PrintList();
    cout << "Final size: " << MydblLinkedList.Size() << endl;

    system("pause>0");
    return 0;
}