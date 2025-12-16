#include<bits/stdc++.h>
using namespace std;
long long t,m,n,answer,p[8005][8005],num[8005];
int fa[8005];
int dfs(int c,int f){
if(fa[f]==0){
return f;
}
fa[c]=dfs(f,fa[f]);
num[f]++;
p[f][num[f]]=c;
}
int main(){
freopen("tree.in","r",stdin);
freopen("tree.out","w",stdout);
cin>>t;
while(t--){
answer=0;
memset(fa,0,sizeof(fa));
memset(p,0,sizeof(p));
cin>>n>>m;
for(int i=1;i<=n;i++){
int z;
cin>>z;
num[z]++;
p[z][num[z]]=i;
fa[i]=z;
}
for(int i=1;i<=n;i++){
if(num[i]==0){
dfs(i,fa[i]);
}
}
if(m<=2&&m>=1){
    for(int i=1;i<=n;i++){
        if(fa[i]!=0){
            answer++;
        }else{
            answer+=2;
        }
    }
    cout<<answer<<endl;
}else{

}
}
return 0;
}
