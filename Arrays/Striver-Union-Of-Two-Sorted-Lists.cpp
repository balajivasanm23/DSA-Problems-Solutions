class Solution{
public:
    vector<int> sortedArray(vector<int> a,vector<int> b){
        int n1 = a.size();
        int n2 = b.size();
        int i = 0;
        int j = 0;
        vector<int> union;
        while(i < n1 && j < n2){
            if(a[i] <= b[j]){
                if(union.size() == 0 || union.back() != a[i]){
                    union.push_back(a[i]);
                }
                i++;
            }else{
                if(union.size() == 0 || union.back() != b[j]){
                    union.push_back(b[j]);
                }
                j++;
            }
        }

        while( i < n1){
            if(union.size() == 0 || union.back() != a[i]){
                union.push_back(a[i]);
            }
            i++;
        }

        while(j < n2){
            if(union.size() == 0 || union.back() != b[j]){
                    union.push_back(b[j]);
                }
                j++;
            }
        }

        return intersection;
    }
};
            
