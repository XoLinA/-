#include <iostream>
#include <string>
#include <vector>
#include "Participant.h"

using namespace std;

int main()
{
    vector<Participant*> participants;

    participants.push_back(new Human("John", 500, 2));
    participants.push_back(new Cat("Dog", 300, 4));
    participants.push_back(new Robot("Roy", 1000, 1));

    vector<Obstacle*> obstacles;

    obstacles.push_back(new Treadmill("Track Katrin", 100));
    obstacles.push_back(new Wall("Wall Well", 2));
    obstacles.push_back(new Treadmill("Track amsa", 400));
    obstacles.push_back(new Wall("Wall X", 3));

    cout << "\n\033[32mAll Participant:\033[0m ";
    for (int i = 0; i < participants.size(); i++)
    {
        cout << participants[i]->GetName() << "; ";
    }
    cout << endl;

    cout << "\n\033[32mAll Obstacles:\033[0m ";
    for (int i = 0; i < obstacles.size(); i++)
    {
        cout << obstacles[i]->GetName() << "; ";
    }
    cout << endl;

    for (int i = 0; i < participants.size(); i++)
    {
        cout << "\n\033[32m>>>>>> Participant:\033[0m " << participants[i]->GetName() << endl;

        for (int j = 0; j < obstacles.size(); j++)
        {
            if (!obstacles[j]->Overcome(participants[i]))
            {
                cout << "\033[31mThe participant is eliminated :(\033[0m" << endl;
                break;
            }
        }
    }

    for (int i = 0; i < participants.size(); i++)
        delete participants[i];

    for (int i = 0; i < obstacles.size(); i++)
        delete obstacles[i];

    return 0;
}