// class BrowserHistory {
//     private:
//     struct Node{
//         string url;
//         Node* next;
//         Node* prev;
//         //constructor
//         Node(string val): url(val) , next(nullptr) , prev(nullptr){}
//     };
//     Node* curr;
// public:
//     BrowserHistory(string homepage) {
//         curr = new Node(homepage);
//     }
    
//     void visit(string url) {
//         Node* temp =new Node(url);
//         curr->next =temp;
//         temp->prev = curr;
//         curr = temp;
//     }
    
//     string back(int steps) {
//         Node* temp = curr;
//         while(temp->prev!=nullptr && steps>0){
//             steps--;
//             temp=temp->prev;
//         }
//         curr = temp;
//         return temp->url;
//     }
    
//     string forward(int steps) {
//         Node* temp = curr;
//         while(temp->next!=nullptr && steps>0){
//             steps--;
//             temp=temp->next;
//         }
//         curr = temp;
//         return temp->url;
//     }
// };

// vectors 

class BrowserHistory {
private:
    vector<string> history;
    int curr;
    int last;

public:
    BrowserHistory(string homepage) {
        history.push_back(homepage);
        curr = 0;
        last = 0;
    }

    void visit(string url) {
        curr++;

        if (curr == history.size()) {
            history.push_back(url);
        } else {
            history[curr] = url;
        }

        last = curr;
    }

    string back(int steps) {
        curr = max(0, curr - steps);
        return history[curr];
    }

    string forward(int steps) {
        curr = min(last, curr + steps);
        return history[curr];
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */