using namespace std;

class Node {
    public: 
        void set_data_value(int input_value);
        int get_data_stored();
        void update_next_node(int* new_node_pointer);
        Node(int data) {
            data_stored = data;
        }
    private: 
        int data_stored;
        Node* next_node;
}