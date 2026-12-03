class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<int> R_queue;
        queue<int> D_queue;
        int n = senate.size();

        for(int i=0; i < senate.size(); i++){
            if(senate[i] == 'R'){
                R_queue.push(i);
            } else {
                D_queue.push(i);
            }
        }

        while(!R_queue.empty() && !D_queue.empty()){
            if(R_queue.front() < D_queue.front()){
                int temp = R_queue.front();
                R_queue.pop();
                R_queue.push(temp+n);
                D_queue.pop();
            } else if(R_queue.front() > D_queue.front()){
                int temp = D_queue.front();
                D_queue.pop();
                D_queue.push(temp+n);
                R_queue.pop();
            }
        }

        if(R_queue.empty()){
            return "Dire";
        } else if (D_queue.empty()){
            return "Radiant";
        }

        return "";
    }
};