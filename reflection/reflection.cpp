#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int N, U;
    cin >> N >> U;
    
    vector<string> canvas(N);
    for (int i = 0; i < N; i++) {
        cin >> canvas[i];
    }
    
    int half = N / 2;
    int totalOperations = 0;
    
    // Pre-calculate initial operations for each group
    vector<vector<int>> groupOperations(half, vector<int>(half));
    
    for (int i = 0; i < half; i++) {
        for (int j = 0; j < half; j++) {
            // Check all four symmetric positions
            int count = 0;
            if (canvas[i][j] == '#') count++;
            if (canvas[i][N-1-j] == '#') count++;
            if (canvas[N-1-i][j] == '#') count++;
            if (canvas[N-1-i][N-1-j] == '#') count++;
            
            groupOperations[i][j] = min(count, 4 - count);
            totalOperations += groupOperations[i][j];
        }
    }
    
    // Function to get the group index for a given position
    auto getGroup = [&](int r, int c) -> pair<int, int> {
        // Map any position to its corresponding group in top-left quadrant
        if (r < half && c < half) return {r, c};
        if (r < half && c >= half) return {r, N-1-c};
        if (r >= half && c < half) return {N-1-r, c};
        return {N-1-r, N-1-c};
    };
    
    // Function to update operations for a specific group
    auto updateGroup = [&](int groupI, int groupJ) {
        // Remove old contribution
        totalOperations -= groupOperations[groupI][groupJ];
        
        // Recalculate for this group
        int count = 0;
        if (canvas[groupI][groupJ] == '#') count++;
        if (canvas[groupI][N-1-groupJ] == '#') count++;
        if (canvas[N-1-groupI][groupJ] == '#') count++;
        if (canvas[N-1-groupI][N-1-groupJ] == '#') count++;
        
        groupOperations[groupI][groupJ] = min(count, 4 - count);
        totalOperations += groupOperations[groupI][groupJ];
    };
    
    // Output initial result
    cout << totalOperations << "\n";
    
    // Handle updates
    for (int u = 0; u < U; u++) {
        int r, c;
        cin >> r >> c;
        r--; c--; // Convert to 0-indexed
        
        // Toggle the cell
        canvas[r][c] = (canvas[r][c] == '#') ? '.' : '#';
        
        // Update the affected group
        pair<int, int> group = getGroup(r, c);
        updateGroup(group.first, group.second);
        
        // Output result after update
        cout << totalOperations << "\n";
    }
    
    return 0;
}
