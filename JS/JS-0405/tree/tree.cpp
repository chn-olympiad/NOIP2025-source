#include<bits/stdc++.h>
using namespace std;
constexpr int maxn=8000;
int c,t,n,m;
int F[maxn];
int Dep[maxn];
vector<int>S[maxn];
int Size[maxn];
int max_dep[maxn];
void dfs(int rot){
    Size[rot]=1;
    max_dep[rot]=Dep[rot];
    for(auto i:S[rot]){
        Dep[i]=Dep[rot]+1;
        dfs(i);
        max_dep[rot]=max(max_dep[rot],max_dep[i]);
        Size[rot]+=Size[i];
    }
}
pair<int,int> dfs1(int rot){
    int ans=0,as=0;
    for(auto i:S[rot]){
        pair<int,int> k=dfs1(i);
        as=max(as,k.second);
        ans+=k.first;
    }
    ans+=(as+1);
    return {ans,as+1};
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>F[i];
            S[F[i]].push_back(i);
        }
        Dep[1]=1;dfs(1);
        if(max_dep[1]<4){
            if(max_dep[1]==2){
                cout<<n+1<<'\n';
            }else{
                if(max_dep[1]==1){
                    cout<<1<<'\n';
                }else{
                    int ans=0,as=0;
                    for(auto i:S[1]){
                        if(max_dep[i]!=2){
                            as=max(Size[i],as);
                            ans+=(Size[i]+1);
                        }else{
                            as=max(as,1);
                            ans+=1;
                        }
                    }
                    ans+=(as+1);
                    cout<<ans<<'\n';
                }
            }
        }else{
            if(max_dep[1]==n-1){
                cout<<((n*(n+1))>>1)<<'\n';
            }else{
                cout<<dfs1(1).first<<'\n';
            }
        }
        for(int i=1;i<=n;i++){
            if(!S[i].empty()){
                vector<int>vec;
                swap(vec,S[i]);
            }
        }
    }
}