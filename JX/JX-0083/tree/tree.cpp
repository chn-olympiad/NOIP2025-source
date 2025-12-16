#include<bits/stdc++.h>
using namespace std;
int t;

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>t;
    while(t--){
        int n,m;cin>>n>>m;
        vector<int> tree[n+1];
        int pts[n+1]={0};
        int sbn[n+1]={0};
        for(int i=2;i<=n;i++){
            int a;cin>>a;
            pts[i]=a;
            tree[a].push_back(i);
            sbn[a]++;
            int tg=a;
            while(tg!=1){
                tg=pts[tg];
                sbn[tg]++;
            }
        }
        int r=0;
        for(int i=1;i<=n;i++){
            if(sbn[i]==0)continue;
            int mq=0,hz=0;
            for(int j:tree[i]){
                mq=max(sbn[j],mq);
                if(sbn[j]>0){
                    hz++;
                }
            }
            if(hz==0){
                r+=sbn[i]+2;
            }else{
                r+=mq+tree[i].size()-hz+2;
            }
        }
        cout << r << endl;
    }
    return 0;
}