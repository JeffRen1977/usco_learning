#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    // Test Case 1: Original sample
    cout << "=== Test Case 1: Original Sample ===" << endl;
    vector<string> test1 = {
        "4 5",
        "..#.",
        "##.#", 
        "####",
        "..##",
        "1 3",
        "2 3", 
        "4 3",
        "4 4",
        "4 4"
    };
    
    for (const string& line : test1) {
        cout << line << endl;
    }
    cout << "Expected: 4 3 2 1 0 1" << endl;
    cout << "Running test case 1..." << endl;
    cout << endl;
    
    // Test Case 2: Already symmetric
    cout << "=== Test Case 2: Already Symmetric ===" << endl;
    vector<string> test2 = {
        "4 0",
        "....",
        "####",
        "####", 
        "...."
    };
    
    for (const string& line : test2) {
        cout << line << endl;
    }
    cout << "Expected: 0" << endl;
    cout << "Running test case 2..." << endl;
    cout << endl;
    
    // Test Case 3: Minimum size N=2
    cout << "=== Test Case 3: N=2 ===" << endl;
    vector<string> test3 = {
        "2 3",
        ".#",
        "#.",
        "1 1",
        "1 2", 
        "2 1"
    };
    
    for (const string& line : test3) {
        cout << line << endl;
    }
    cout << "Expected: 2 1 0 1" << endl;
    cout << "Running test case 3..." << endl;
    cout << endl;
    
    // Test Case 4: All painted
    cout << "=== Test Case 4: All Painted ===" << endl;
    vector<string> test4 = {
        "4 2",
        "####",
        "####",
        "####",
        "####",
        "1 1",
        "2 2"
    };
    
    for (const string& line : test4) {
        cout << line << endl;
    }
    cout << "Expected: 0 1 0" << endl;
    cout << "Running test case 4..." << endl;
    cout << endl;
    
    // Test Case 5: None painted
    cout << "=== Test Case 5: None Painted ===" << endl;
    vector<string> test5 = {
        "4 2",
        "....",
        "....",
        "....",
        "....",
        "1 1",
        "2 2"
    };
    
    for (const string& line : test5) {
        cout << line << endl;
    }
    cout << "Expected: 0 1 0" << endl;
    cout << "Running test case 5..." << endl;
    cout << endl;
    
    return 0;
}
