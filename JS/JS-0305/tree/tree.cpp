#include<bits/stdc++.h>
using namespace std;
long long bb[8005];
struct stu{
    vector<int> v;
}aa[8005];
int T,n,m,f[8005]={0,-1},dep[8005],cc[8005],son[8005],jjj,iii;
bool dead[8005];
void dfs(int a){
    dep[a]=dep[f[a]]+1;
    son[a]=aa[a].v.size();
    int js=0,i;
    for(int j=0;j<aa[a].v.size();j++){
        i=aa[a].v[j];
        dfs(i);
        son[a]+=son[i];
        if(bb[i]==0)js++;
        bb[a]=max(bb[i],bb[a]);
    }
    jjj=0;
    for(int j=0;j<aa[a].v.size();j++){
        i=aa[a].v[j];
        if(bb[i]==bb[a])jjj++;
        if(bb[i]==bb[a])continue;
        if(bb[i]<=dep[a]*(son[i]+1))dead[i]=1;
    }
    int maxx=0;
    if(jjj>1)for(int j=0;j<aa[a].v.size();j++){
        i=aa[a].v[j];
        if(bb[i]==bb[a]){
            if(maxx==0)maxx=i;
            else{
                if(cc[maxx]<cc[i])maxx=i;
            }
        }
    }
    if(jjj>1)for(int j=0;j<aa[a].v.size();j++){
        i=aa[a].v[j];
        if(i!=maxx)if(bb[i]<=dep[i]*(son[i]+1))dead[i]=1;
    }
    bb[a]=0,iii=0,cc[a]=0;
    for(int j=0;j<aa[a].v.size();j++){
        i=aa[a].v[j];
        if(dead[i]==0)bb[a]+=bb[i],cc[a]=max(cc[a],cc[i]);
        else iii+=son[i],iii++;
    }
    cc[a]+=iii;
    if(aa[a].v.size()!=0)cc[a]++;
    bb[a]+=cc[a],bb[a]++;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);//111111111111111111111111111111111111111111
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)bb[i]=0,dead[i]=0,aa[i].v.clear();
        for(int i=2;i<=n;i++){
            scanf("%d",&f[i]);
            aa[f[i]].v.push_back(i);
        }
        dep[1]=1,dfs(1);
        printf("%lld\n",bb[1]);
    }

    return 0;
}

