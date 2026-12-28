#include "string.h"
#include <iostream>

using namespace std;

int Menu(int &choice) {

  cout << "\n\t<-----Menu----->" << endl;

  cout << "1. " << "Add Tasks\n";
  cout << "2. " << "Mark Completed Tasks\n";
  cout << "3. " << "Display Tasks\n";
  cout << "4. " << "Delete Tasks\n";
  cout << "5. " << "EXIT \n";

  cout << "\nEnter choice : ";
  cin >> choice;

  cin.ignore();

  return choice;
}

void AddingTasks(string Tasks[], const int &Max_TasksSize, int &TotalTasks) {

  while (TotalTasks < Max_TasksSize) {

    cout << "Enter Task " << TotalTasks + 1 << " : ";
    getline(cin, Tasks[TotalTasks]);

    if (Tasks[TotalTasks] == "!EXIT") {
      Tasks[TotalTasks] = " ";
      break;
    }
    TotalTasks++;
  }
}

void Marking_CompletedTasks(string Tasks[], int &TotalTasks) {

  if (TotalTasks == 0) {
    cout << "Write Something First ! buddy" << endl;
  } else {

    string Mark_of_Completion = "(Completed) => ";
    int Mark_Complete = 1;

    // Handles markings
    while (Mark_Complete != 0) {

      cout << "Enter Which Tasks are Completed (0 for EXIT): ";
      cin >> Mark_Complete;
      cin.ignore();

      if (Mark_Complete == 0) {
        break;
      }

      // checks Markings are reasonable tasks
      if (Mark_Complete < 0 || Mark_Complete > TotalTasks) {

        cout << "Nothing Here ! Try again" << endl;
      }

      if (Tasks[Mark_Complete - 1].find(Mark_of_Completion) == 0) {

        cout << "Already Completed" << endl;

      } else {
        Tasks[Mark_Complete - 1].insert(0, Mark_of_Completion);
      }
    }
  }
}

void DisplayTasks(string Tasks[], int &TotalTasks) {

  for (int i = 0; i < TotalTasks; i++) {
    cout << i + 1 << ". " << Tasks[i] << endl;
  }
}

void DeleteTasks(string Tasks[], int &TotalTasks) {

<<<<<<< HEAD
  int choice ;
=======
  int choice;
>>>>>>> main

  while (true) {
    cout << "Enter Tasks to remove (Enter 0 for Exit): ";
    cin >> choice;

<<<<<<< HEAD
    //Handles Choices
    if (choice > TotalTasks || choice < 0) {
      cout << "\n\t---> Nothing Here ! Try Again <---";
      return;
    }else if(choice == 0){
        return;
    }

    int target = choice ;
=======
    // Handles Choices
    if (choice > TotalTasks || choice < 0) {
      cout << "\n\t---> Nothing Here ! Try Again <---";
      return;
    } else if (choice == 0) {
      return;
    }

    int target = choice;
>>>>>>> main

    // Handles Deletion with index (idx)
    //  Target - 1 to get idx
    for (int idx = target - 1; idx < TotalTasks; idx++) {

      if (idx == TotalTasks - 1) {
        Tasks[idx] = Tasks[TotalTasks - 1];
        Tasks[TotalTasks - 1] = " ";
        // TotalTasks-- Decrease the size of refrenced size of array in all
        // (Like Display will show TotalTasks-1);
        TotalTasks--;
      }

      Tasks[idx] = Tasks[idx + 1];
    }
  }
}

int main() {

  // ToDoList
  const int Max_TasksSize = 101;
  string Tasks[Max_TasksSize];

  int choice = 1;

  int TotalTasks = 0;

  while (choice > 0 && choice < 5) {

    Menu(choice);

    switch (choice) {

    case 1:
      // Input Tasks
      cout << "\n<----- Adding Tasks ------>" << endl;
<<<<<<< HEAD

=======
>>>>>>> main
      AddingTasks(Tasks, Max_TasksSize, TotalTasks);

      break;

    case 2:
<<<<<<< HEAD
      //  Mark_Complete Completed Tasks
=======
      //  Mark Completed Tasks
>>>>>>> main
      cout << "\n\t<----- Tasks ----->" << endl;
      DisplayTasks(Tasks, TotalTasks);

      cout << "\n\t <----- Select Completed Tasks ----->" << endl;
      Marking_CompletedTasks(Tasks, TotalTasks);

      break;

    case 3:
      // Display list
      if (TotalTasks == 0) {

        cout << "Write something First ⬇" << endl;
        AddingTasks(Tasks, Max_TasksSize, TotalTasks);

      } else {
        cout << "\n\t<---- Tasks ------>" << endl;
        DisplayTasks(Tasks, TotalTasks);
      }

      break;

    case 4:
<<<<<<< HEAD
=======
      // Delete Tasks
>>>>>>> main
      cout << "\n\t<----- Tasks ----->" << endl;
      DisplayTasks(Tasks, TotalTasks);

      cout << "\n\t <----- Select Tasks To Delete ----->" << endl;
      DeleteTasks(Tasks, TotalTasks);
      break;

    case 5:
      cout << "\nExiting....." << endl;
      break;
    }
  }
}
