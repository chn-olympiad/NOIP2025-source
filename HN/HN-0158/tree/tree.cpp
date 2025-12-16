#include <bits/stdc++.h>
using namespace std;
const int N=5e3+10;
int c,t;
int n,m;
int p[N];
inline int read(){
    int b=0;
    char c;
    c=getchar();
    while(c<'0'||c>'9') {
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        b=b*10+c-'0';
        c=getchar();
    }
    return b;
}
struct tree{
    vector <int> zi;
    int p;
    int mi;
    int zhi;
}s[N];

void dfs(int x){
    if(x==0) return ;
    s[x].zhi=s[x].zi.size();
    if(s[x].zi.size()==0) {
        s[x].zhi=s[p[x]].mi;
        s[p[x]].mi++;
        return ;
    }
    for(int i=0;i<s[x].zi.size();i++){
        
        dfs(s[x].zi[i]);
        s[x].zhi=max(s[x].zhi,s[s[x].zi[i]].zhi+1);
    }
    return ;
}
int cnt;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    //freopen("tree2.in","r",stdin);
    //freopen("tree2.out","w",stdout);
    t=read();
    while(t--){
        n=read();
        m=read();
        cnt=0;
        for(int i=2;i<=n;i++){
            p[i]=read();
            s[i].p=p[i];
            s[p[i]].zi.push_back(i);
            s[p[i]].mi=0;
        }
        dfs(1);
        for(int i=1;i<=n;i++){
            if(s[i].zi.size()==0){
                if(s[i].zhi==0) cnt++;
            }else{
                while(!s[i].zi.empty()) s[i].zi.pop_back();
                cnt+=s[i].zhi+1;
            }
            //cout<<s[i].zhi<<" ";
        }
        printf("%d\n",cnt);
    }
    return 0;
}