using namespace std;

class Node {
    public: 
        int get_data_stored() {
            return data_stored;
        }
        Node* get_next_node() {
            return next_node;
        }
        void set_next_node(Node* new_node_pointer) {
            next_node = new_node_pointer;
        };
        Node(int data) {
            data_stored = data;
        }
    private: 
        int data_stored;
        Node* next_node;
};