#include<bits/stdc++.h>
using namespace std;
const int N=8010; 
int fa[N];
struct poi{
    int fa;
    int deeps;
    int zhi;

}po[N];
vector<int>sonid[N];
int maxdeep;
int maxdeepid;

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        memset(po,0,sizeof(po));
        memset(sonid,0,sizeof(sonid));
        int n,m;
        cin>>n>>m;
        po[1].deeps=0;
        maxdeep=0;
        maxdeepid=1;
        for(int i=1;i<=n-1;i++){
            int a;
            cin>>a;
            po[i+1].fa=a;
            po[i+1].deeps=po[a].deeps+1;
            if(maxdeep<po[i+1].deeps){
                maxdeep=po[i+1].deeps;
                maxdeepid=i+1;
            }
            sonid[a].push_back(i+1);
        }
        for(int i=0;i<sonid[1].size();i++){
            int maxxx=0;
            for(int j=0;j<sonid[i].size();j++){
                int sum=0;
                for(int k=0;k<sonid[j].size();k++){
                    po[sonid[j][k]].zhi=sum;
                    sum++;
                }
                po[sonid[i][j]].zhi=sum+1;
                maxxx=max(maxxx,sum+1);
            }
            po[1].zhi=max(po[1].zhi,maxxx);
        }
        
    }
}