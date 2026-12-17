class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int>st;
        for(int i=0; i<asteroids.size(); i++){
            bool alive = true;
            while(alive && asteroids[i]<0 && !st.empty() && st.top()>0){
                int val = abs(asteroids[i]);
                if(val>st.top()){
                    st.pop();
                }
                else if(val==st.top()){
                    st.pop();
                    alive=false;
                }
                else
                    alive=false;
            }
            if(alive) st.push(asteroids[i]);
        }
        vector<int> arr(st.size());
        for (int i = arr.size() - 1; i >= 0; i--) {
            arr[i] = st.top();
            st.pop();
        }
        return arr;
    }
};