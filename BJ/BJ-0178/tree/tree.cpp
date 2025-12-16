#include<bits/stdc++.h>
using namespace std;
int T,n,m,f[8010],s[8010],Maxc[8010],pd;
long long ans,Max[8010];
struct d{
    int id,g,z[8010];
};
d a[8010];
bool cmp(int p,int q){
    if(a[p].g!=a[q].g){
        return a[p].g>a[q].g;
    }
    else{
        return a[p].id<a[q].id;
    }
}
void dfs(int x){
    //cout<<"s"<<x<<endl;
    if(a[x].g==0){
        Max[x]=1;
        Maxc[x]=1;
        return;
    }
    sort(a[x].z+1,a[x].z+a[x].g+1,cmp);
    for(int i=1;i<=a[x].g;++i){
        if(i>1) pd=1;
        dfs(a[x].z[i]);
        if(Max[a[x].z[i]]>(a[a[x].z[i]].g+1)*s[x]||i==1){
            Max[x]+=Max[a[x].z[i]];
        }
        else{
            ans+=(a[a[x].z[i]].g+1)*s[x];
            //cout<<"A"<<x<<" "<<Max[x]<<" "<<ans<<endl;
            Max[a[x].z[i]]=0;
        }
    }
    Maxc[x]=Maxc[a[x].z[1]]+1;
    Max[x]+=Maxc[x];
    pd=0;
    //cout<<x<<" "<<Max[x]<<endl;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;++i){
            for(int j=1;j<=n;++j){
                a[i].z[j]=0;
            }
            a[i].g=0;
            Max[i]=0;
            Maxc[i]=0;
        }
        pd=0;
        f[1]=1;
        s[1]=1;
        for(int i=2;i<=n;++i){
            cin>>f[i];
            a[i].id=i;
            s[i]=s[f[i]]+1;
            a[f[i]].g++;
            a[f[i]].z[a[f[i]].g]=i;
        }

        dfs(1);
        cout<<ans+Max[1]<<endl;
    }
    return 0;
}

