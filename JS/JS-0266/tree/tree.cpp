#include<bits/stdc++.h>
using namespace std;
struct Ac{
    int dep,fa;
    int x;
    int num;
}a[8005],b;
int n,m;
bool cmp(Ac xx,Ac yy){
    return xx.dep>yy.dep;
}
vector<int> son[8005],v;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            a[i]=b;
            son[i]=v;
        }
        a[1].dep=0;
        for(int i=2;i<=n;i++){
            cin>>a[i].fa;
            a[i].dep=a[a[i].fa].dep+1;
        }
        for(int i=1;i<=n;i++){
            son[a[i].fa].push_back(i);
        }
        for(int i=n;i>=1;i--){
            if(son[i].size()==0){
                a[a[i].fa].num++;
            }
        }
        long long ans=0;
        for(int i=n;i>=1;i--){
            a[a[i].fa].num--;
            if(son[i].size()==0){
                a[i].x=a[a[i].fa].num;
                if(a[i].x==0) ans++;
            }else{
                int len=son[i].size();
                a[i].x=0;
                for(int j=0;j<len;j++){
                    a[i].x=max(a[son[i][j]].x,a[i].x);
                }
                a[i].x++;
            }
            //cout<<a[i].x<<"\n";
        }
        for(int i=1;i<=n;i++){
            if(son[i].size()!=0)ans+=(1LL*(a[i].x+1));
        }
        cout<<ans<<"\n";
    }
    return 0;
}
