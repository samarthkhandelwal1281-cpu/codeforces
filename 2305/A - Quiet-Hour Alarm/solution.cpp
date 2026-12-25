#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,d,l,k,r;
        cin>>a>>d>>l>>r>>k;
        int totaltime = 0;
 
        if(totaltime == 0){
            if((totaltime+a) >= l && (totaltime+a) <= r)
                totaltime = r+1;
            else
                totaltime += a;
        }
        k--;
        while(k--){
            if((totaltime+d) >= l && (totaltime+d) <= r)
                totaltime = r+1;
            else
                totaltime += d;
        }
        cout<<totaltime<<endl;
    }
    return 0;
}