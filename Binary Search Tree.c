class BSTNode {
    int data;
    BSTNode left, right;

    BSTNode(int value) {
        data = value;
        left = right = null;
    }
}

public class BST {
    BSTNode root;

    BSTNode insert(BSTNode root, int value) {
        if (root == null)
            return new BSTNode(value);
        if (value < root.data)
            root.left = insert(root.left, value);
        else if (value > root.data)
            root.right = insert(root.right, value);
        return root;
    }

    boolean search(BSTNode root, int key) {
        if (root == null)
            return false;
        if (root.data == key)
            return true;
        return key < root.data ? search(root.left, key) : search(root.right, key);
    }

    void inorder(BSTNode root) {
        if (root != null) {
            inorder(root.left);
            System.out.print(root.data + " ");
            inorder(root.right);
        }
    }

    public static void main(String[] args) {
        BST tree = new BST();
        tree.root = tree.insert(tree.root, 50);
        tree.insert(tree.root, 30);
        tree.insert(tree.root, 70);
        tree.insert(tree.root, 20);
        tree.insert(tree.root, 40);
        tree.insert(tree.root, 60);
        tree.insert(tree.root, 80);

        System.out.print("Inorder traversal: ");
        tree.inorder(tree.root);

        int key = 60;
        System.out.println("\nSearching " + key + ": " +
            (tree.search(tree.root, key) ? "Found" : "Not Found"));
    }
}
