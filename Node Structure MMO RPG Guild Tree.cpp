/* Robert D Montgomery Jr
   Binary Tree Travsersal MMORPG Guild Tree
   6/20/26
*/

/*
    A Binary Tree using an MMORPG Guild hierarchy. 
    The program performs both Preorder and Postorder traversals of the tree.

    Preorder: Root then Left then Right
    Postorder: Left then Right then Root
*/


#include <iostream>
#include <string>

using namespace std;

// Node structure for our MMORPG Guild Tree
struct Node
{
    string title;
    Node* left;
    Node* right;

    // Constructor
    Node(string value)
    {
        title = value;
        left = nullptr;
        right = nullptr;
    }
};

// Preorder Traversal
// Root then Left then Right
void preorder(Node* root)
{
    if (root == nullptr)
        return;

    cout << root->title << endl;

    preorder(root->left);
    preorder(root->right);
}

// Postorder Traversal
// Left then Right then Root
void postorder(Node* root)
{
    if (root == nullptr)
        return;

    postorder(root->left);
    postorder(root->right);

    cout << root->title << endl;
}

int main()
{
    /*
        MMORPG Guild Leadership Tree

                    Guild Master (27)
                   /                \
      Warrior Captain (14)      Mage Captain (35)
            /       \              /        \
      Knight(10) Ranger(19) Cleric(31) Wizard(42)

        Original Assignment Values:
        27 = Root
        14, 35 = Level 2
        10, 19, 31, 42 = Leaf Nodes
    */

    // Create root node
    Node* root = new Node("Guild Master (27)");

    // Left branch
    root->left = new Node("Warrior Captain (14)");
    root->left->left = new Node("Knight (10)");
    root->left->right = new Node("Ranger (19)");

    // Right branch
    root->right = new Node("Mage Captain (35)");
    root->right->left = new Node("Cleric (31)");
    root->right->right = new Node("Wizard (42)");

    cout << "==================================" << endl;
    cout << " MMORPG Guild Tree Traversal Demo " << endl;
    cout << "==================================" << endl;

    cout << "\nPreorder Traversal (Root -> Left -> Right)\n";
    preorder(root);

    cout << "\nPostorder Traversal (Left -> Right -> Root)\n";
    postorder(root);

    return 0;
}