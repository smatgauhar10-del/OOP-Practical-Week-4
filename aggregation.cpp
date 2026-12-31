#include <iostream>
#include <string>
using namespace std;

class Player {
public:
    string name;

    Player(string n) {
        name = n;
    }
};

class Team {
private:
    Player* player;

public:
    Team(Player* p) {
        player = p;
    }

    void showPlayer() {
        cout << "Player: " << player->name << endl;
    }
};

int main() {
    Player player("Alex");
    Team team(&player);
    team.showPlayer();

    return 0;
}
