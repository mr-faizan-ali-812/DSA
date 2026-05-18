#include <iostream>
using namespace std;

class SocialNetwork {
private:
    int adjMatrix[10][10];
    int users;

public:
    SocialNetwork(int u) {
        users = u;
        createGraph();
    }

    void createGraph() {
        for (int r = 0; r < users; r++) {
            for (int c = 0; c < users; c++) {
                adjMatrix[r][c] = 0;
            }
        }
    }

    void addConnection(int user1, int user2) {
        if ((user1 >= 0 && user1 < users) && (user2 >= 0 && user2 < users)) {
            adjMatrix[user1][user2] = 1;
            adjMatrix[user2][user1] = 1;
            return;
        }
        cout << "Invalid User ID\n";
    }

    void displayNetwork() {
        cout << "Social Network (Adjacency Matrix):\n";
        for (int r = 0; r < users; r++) {
            for (int c = 0; c < users; c++) {
                cout << adjMatrix[r][c] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }
};

int main() {
    SocialNetwork sn(5);

    sn.addConnection(0, 1);
    sn.addConnection(0, 2);
    sn.addConnection(1, 3);
    sn.addConnection(2, 4);

    sn.displayNetwork();

    return 0;
}
