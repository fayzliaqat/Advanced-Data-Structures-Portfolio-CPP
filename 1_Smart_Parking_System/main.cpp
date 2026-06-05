//*Q.1 of Group Members:
//Fayz Liaqat (Main Coder of 1st Question)
//Abdulrehman Mirza

#include <iostream>
#include <stack>
#include <queue>
using namespace std;

class Node
{
    public:
        string carID;
        Node *next;

        Node(string ID)
        {
            carID = ID;
            next = NULL;
        }
};

class Waitlist
{
    private:
        Node *head;
        Node *tail;

    public:
        Waitlist()
        {
            head = tail = NULL;
        }

        void addCar(string carID)
        {
            Node *newNode = new Node(carID);

            if (tail == NULL)
            {
                head = tail = newNode;
            }
            else
            {
                tail -> next = newNode;
                tail = newNode;
            }

            cout << "\nCar ID " << carID << " added to the overflow waitlist." << endl;
        }

        string removeCar()
        {
            if (head == NULL)
            {
                return "\nEmpty Waitlist!";
            }

            string carID = head -> carID;
            Node *temp = head;
            head = head -> next;

            if (head == NULL)
            {
                tail = NULL;
            }

            delete temp;
            return carID;
        }

        void displayWaitlist()
        {
            Node *temp = head;

            cout << "\nOverflow Waitlist: ";
            while (temp != NULL)
            {
                cout << temp -> carID << " ";
                temp = temp -> next;
            }
            cout << endl;
        }

        bool isEmpty()
        {
            return head == NULL;
        }
};

class ParkingFloor
{
    private:
        stack<string> carStack;
        int maxCapacity;

    public:
        int floorID;

        ParkingFloor(int ID, int capacity)
        {
            floorID = ID;
            maxCapacity = capacity;
        }

        bool isFull()
        {
            return carStack.size() == maxCapacity;
        }

        bool isEmpty()
        {
            return carStack.empty();
        }

        int getNextAvailableSpot()
        {
            return carStack.size();
        }

        bool parkCar(string carID)
        {
            if (isFull())
            {
                return false;
            }

            carStack.push(carID);
            return true;
        }

        bool removeCar(string carID)
        {
            stack<string> tempStack;
            bool found = false;

            while (carStack.empty() == false)
            {
                if (carStack.top() == carID)
                {
                    carStack.pop();
                    found = true;
                    break;
                }

                tempStack.push(carStack.top());
                carStack.pop();
            }

            while (tempStack.empty() == false)
            {
                carStack.push(tempStack.top());
                tempStack.pop();
            }

            return found;
        }

        void displayStatus()
        {
            stack<string> tempStack = carStack;

            cout << "\nFloor " << floorID << ": ";
            while (tempStack.empty() == false)
            {
                cout << tempStack.top() << " ";
                tempStack.pop();
            }
            cout << endl;
        }
};

class ParkedCars
{
    private:
        struct CarDetails
        {
            string carID;
            int floorID, position;
        };

        CarDetails *cars;
        int currentSize, maxCapacity;

        void resize()
        {
            maxCapacity += maxCapacity;

            CarDetails *newCars = new CarDetails[maxCapacity];
            for (int i = 0; i < currentSize; i++)
            {
                newCars[i] = cars[i];
            }
            delete[] cars;
            cars = newCars;
        }

    public:
        ParkedCars(int initialCapacity)
        {
            currentSize = 0;
            maxCapacity = initialCapacity;
            cars = new CarDetails[maxCapacity];
        }

        ~ParkedCars()
        {
            delete[] cars;
        }

        void addCar(string carID, int floorID, int position)
        {
            if (currentSize == maxCapacity)
            {
                resize();
            }

            cars[currentSize].carID = carID;
            cars[currentSize].floorID = floorID;
            cars[currentSize].position = position;
            currentSize++;
        }

        void removeCar(string carID)
        {
            for (int i = 0; i < currentSize; i++)
            {
                if (cars[i].carID == carID)
                {
                    for (int j = i; j < currentSize - 1; j++)
                    {
                        cars[j] = cars[j + 1];
                    }
                    currentSize--;
                    break;
                }
            }
        }

        void displayCars()
        {
            cout << "\nParked Cars:\n";
            for (int i = 0; i < currentSize; i++)
            {
                cout << "Car " << cars[i].carID << ", Floor " << cars[i].floorID << ", Position " << cars[i].position << endl;
            }
        }
};

class ParkingSystem
{
    private:
        ParkingFloor **floors;
        int totalFloors;
        int floorCapacity;
        queue<string> entryQueue;
        Waitlist overflowWaitlist;
        ParkedCars parkedCars;

    public:
        ParkingSystem(int initialFloors, int capacity) : parkedCars(10)
        {
            totalFloors = initialFloors;
            floorCapacity = capacity;

            floors = new ParkingFloor *[totalFloors];
            for (int i = 0; i < totalFloors; i++)
            {
                floors[i] = new ParkingFloor(i, floorCapacity);
            }
        }

        ~ParkingSystem()
        {
            for (int i = 0; i < totalFloors; i++)
            {
                delete floors[i];
            }
            delete[] floors;
        }

        void addCar(string carID)
        {
            entryQueue.push(carID);
            processEntryQueue();
        }

        void processEntryQueue()
        {
            while (entryQueue.empty() == false)
            {
                string carID = entryQueue.front();
                bool parked = false;

                for (int i = 0; i < totalFloors; i++)
                {
                    if (floors[i] -> isFull() == false)
                    {
                        floors[i] -> parkCar(carID);
                        cout << "\nCar " << carID << " parked on Floor " << i << "." << endl;

                        int position;
                        if (floors[i] -> isEmpty())
                        {
                            position = 0;
                        }
                        else
                        {
                            position = floors[i] -> getNextAvailableSpot();
                        }

                        entryQueue.pop();
                        parked = true;
                        break;
                    }
                }

                if (parked == false)
                {
                    overflowWaitlist.addCar(carID);
                    entryQueue.pop();
                }
            }
        }

        void removeCar(string carID)
        {
            bool removed = false;

            for (int i = 0; i < totalFloors; i++)
            {
                if (floors[i] -> removeCar(carID) == true)
                {
                    cout << "\nCar " << carID << " removed from Floor " << i << "." << endl;
                    parkedCars.removeCar(carID);
                    removed = true;
                    break;
                }
            }

            if (removed == false)
            {
                cout << "\nCar " << carID << " not found in the parking lot." << endl;
            }
            else
            {
                if (overflowWaitlist.isEmpty() == false)
                {
                    string nextCar = overflowWaitlist.removeCar();
                    entryQueue.push(nextCar);
                    processEntryQueue();
                }
            }
        }

        void expandParkingLot(int newFloors)
        {
            ParkingFloor **newFloorArray = new ParkingFloor *[totalFloors + newFloors];
            for (int i = 0; i < totalFloors; i++)
            {
                newFloorArray[i] = floors[i];
            }

            for (int i = totalFloors; i < totalFloors + newFloors; i++)
            {
                newFloorArray[i] = new ParkingFloor(i, floorCapacity);
            }

            floors = newFloorArray;
            totalFloors += newFloors;

            cout << "\nParking lot expanded by " << newFloors << " floors.\n" << endl;
        }

        void displayStatus()
        {
            cout << "\n\n--- Parking Lot Status ---\n\n";

            for (int i = 0; i < totalFloors; i++)
            {
                floors[i] -> displayStatus();
            }

            cout << "\nEntry Queue: ";
            queue<string> tempQueue = entryQueue;

            while (tempQueue.empty() == false)
            {
                cout << tempQueue.front() << " ";
                tempQueue.pop();
            }
            cout << endl;

            overflowWaitlist.displayWaitlist();
            cout << "\n--------------------------\n" << endl;
        }
};

int main()
{
    ParkingSystem parkingSystem(2, 3);

    int choice;
    string carID;

    do
    {
        cout << "\n--- Parking System Menu ---\n"
        << "1. Add a car\n"
        << "2. Remove a car\n"
        << "3. Display parking lot status\n"
        << "4. Expand parking lot\n"
        << "5. Exit\n"
        << "Enter your choice: ";

        cin >> choice;

        switch (choice)
        {
            case 1:
            {
                cout << "\nEnter car ID to add: ";
                cin  >> carID;
                parkingSystem.addCar(carID);
                break;
            }

            case 2:
            {
                cout << "\nEnter car ID to remove: ";
                cin  >> carID;
                parkingSystem.removeCar(carID);
                break;
            }

            case 3:
            {
                parkingSystem.displayStatus();
                break;
            }

            case 4:
            {
                int newFloors;

                cout << "\nEnter the number of new floors to add: ";
                cin  >> newFloors;
                parkingSystem.expandParkingLot(newFloors);
                break;
            }

            case 5:
            {
                cout << "\nExiting program. Thank you so much for using our application. Goodbye! :)\n";
                break;
            }

            default:
            {
                cout << "\nInvalid choice. Please try again.\n";
                break;
            }
        }
    }
    while (choice != 5);

    return 0;
}