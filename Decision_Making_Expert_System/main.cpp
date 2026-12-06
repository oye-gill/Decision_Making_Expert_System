
#include <iostream>
#include <string>
using namespace std;

// Binary Tree Node
struct Node {
    string question;
    Node* left;
    Node* right;

    Node(string q) {
        question = q;
        left = NULL;
        right = NULL;
    }
};

// Inorder Traversal
void inorder(Node* root) {
    if (root == NULL) return;

    inorder(root->left);
    cout << root->question << endl;
    inorder(root->right);
}

// Preorder Traversal
void preorder(Node* root) {
    if (root == NULL) return;

    cout << root->question << endl;
    preorder(root->left);
    preorder(root->right);
}

// Postorder Traversal
void postorder(Node* root) {
    if (root == NULL) return;

    postorder(root->left);
    postorder(root->right);
    cout << root->question << endl;
}

// Decision Making
void makeDecision(Node* root) {
    if (root == NULL) return;

    if (root->left == NULL && root->right == NULL) {
        cout << "\nYour Recommendation: "
             << root->question << endl;
        return;
    }

    string answer;

    cout << root->question << " (Y/N): ";
    cin >> answer;

    if (answer == "Y" || answer == "y")
        makeDecision(root->left);

    else if (answer == "N" || answer == "n")
        makeDecision(root->right);

    else {
        cout << "Invalid input! Enter Y or N.\n";
        makeDecision(root);
    }
}

int main() {

    // Creating Binary Tree
    Node* root = new Node("Do you like Programming?");

    root->left = new Node("Do you like Artificial Intelligence?");
    root->right = new Node("Do you like Mathematics?");

    // Left Side Questions
    root->left->left =
        new Node("Do you like working with Data?");

    root->left->right =
        new Node("Do you like developing Applications?");

    // Right Side Questions
    root->right->left =
        new Node("Do you like Statistics?");

    root->right->right =
        new Node("Do you like Business and Management?");

    // Final Recommendations
    root->left->left->left =
        new Node("Machine Learning Engineer");

    root->left->left->right =
        new Node("Data Scientist");

    root->left->right->left =
        new Node("Web Developer");

    root->left->right->right =
        new Node("Software Developer");

    root->right->left->left =
        new Node("Data Analyst");

    root->right->left->right =
        new Node("Research Analyst");

    root->right->right->left =
        new Node("Business Analyst");

    root->right->right->right =
        new Node("Project Manager");

    string choice;

    do {
        cout << "\n====================================\n";
        cout << " DECISION MAKING & EXPERT SYSTEM\n";
        cout << "====================================\n";

        cout << "1. Start Decision Making\n";
        cout << "2. Inorder Traversal\n";
        cout << "3. Preorder Traversal\n";
        cout << "4. Postorder Traversal\n";
        cout << "5. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == "1") {
            cout << "\nAnswer the following questions:\n";
            makeDecision(root);
        }

        else if (choice == "2") {
            cout << "\nInorder Traversal:\n";
            inorder(root);
        }

        else if (choice == "3") {
            cout << "\nPreorder Traversal:\n";
            preorder(root);
        }

        else if (choice == "4") {
            cout << "\nPostorder Traversal:\n";
            postorder(root);
        }

        else if (choice == "5") {
            cout << "\nThank you for using the system!\n";
        }

        else {
            cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != "5");

    return 0;
}
