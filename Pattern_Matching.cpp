#include <bits/stdc++.h>
using namespace std;

// Function to search for a pattern in the text
void search(char *A, char *B)
{
    int L1 = strlen(A); // Length of pattern
    int L2 = strlen(B); // Length of text

    // Loop through all possible starting positions in B
    for (int i = 0; i <= L2 - L1; i++)
    {
        int j;
        // Check if the pattern matches the text at position i
        for (j = 0; j < L1; j++)
        {
            if (B[i + j] != A[j]) // If there's a mismatch, stop checking
                break;
        }
        // If the inner loop completes successfully, a match is found
        if (j == L1)
        {
            cout << "Pattern found at index " << i << endl;
        }
    }
}

int main()
{
    // Example strings
    char A[] = "CDA";       // Pattern
    char B[] = "ABAACDAFGH"; // Text

    // Call the search function
    search(A, B);

    return 0;
}
