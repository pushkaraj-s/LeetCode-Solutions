class Solution {
public:
    int fib(int n) {
        // Without Recrusion
        int prev = 0;
        int current = 1;
        int next = 0;

        for(int i=0; i < n; i++){
            next = prev + current;
            prev = current;
            current = next;
        }

        return prev;
    }
};