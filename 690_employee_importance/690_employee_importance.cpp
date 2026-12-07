/*
// Definition for Employee.
class Employee {
public:
    int id;
    int importance;
    vector<int> subordinates;
};
*/

class Solution {
public:
    int findImportance(vector<Employee*>& employees, int id) {
        int total = 0;

        for (Employee* employee : employees) {
            if (employee->id == id) {
                total += employee->importance;

                for (int subordinate : employee->subordinates) {
                    total += findImportance(employees, subordinate);
                }

                break;
            }
        }

        return total;
    }

    int getImportance(vector<Employee*> employees, int id) {
        return findImportance(employees, id);
    }
};
