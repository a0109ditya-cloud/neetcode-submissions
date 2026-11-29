class Solution {
public:
    bool caneatban(vector<int>& piles, int h, int mid){

        int ach = 0;
        for(int &i : piles){
            ach += i/mid;

            if(i%mid != 0){
                ach++;
            }
        }
        return ach <= h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = *max_element(begin(piles), end(piles));

        while(l < r){
            int mid = l + (r - l)/2;

            if(caneatban(piles, h, mid)){
                r = mid;
            }else{
                l = mid + 1;
            }
        }
        return l;
    }
};
