class Soluiton{
public:
    int maxarea(vector<int> &h){
        int l=0;int r=h.size()-1;int best=0;
        while(l<r){
            int h = min(h[l],h[r]);
            best= max(best,h*(r-l));
            if(h[l] <h[r])
                l++;
            else
                r--;
        }
        return best;
    }
};
