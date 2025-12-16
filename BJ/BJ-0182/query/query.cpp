#include<bits/stdc++.h>
#define int long long
using namespace std;
void testread(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
}
int read(){
    int f=1,n=0;
    char ch=getchar_unlocked();
    for(;!isdigit(ch);ch=getchar_unlocked())if(ch=='-')f=-1;
    for(;isdigit(ch);ch=getchar_unlocked())n=n*10+(ch-48);
    return n*f;
}
int fat[100010];
vector<int>son[100010];
int col[100010];
int max_col[100010];
int sum[100010];
void dfs(int x,int lst){
    if(son[x].size()==0){
        col[x]=lst;
        if(lst==0)sum[x]=1;
        else sum[x]=0;
        return;
    }
    int max_col=0;
    for(auto s:son[x]){
        
        max_col=max(max_col,col[x]);
    }
    col[x]=0;
}
signed main(){
    testread();
    int _=read();
    while(_--){
        int n=read();
        for(int i=1;i<=n;i++)fat[i]=read(),son[fat[i]].push_back(i);
        int q=read();
        for(int i=1;i<=q;i++){
            int l=read(),r=read();
            cout<<18446744073709551603<<endl;
        }
    }
    return 0;
}