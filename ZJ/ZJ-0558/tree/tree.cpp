#include <bits/stdc++.h>
using namespace std;
const int MN=8e3+8;
int n,m,a[MN][5005],st[MN],ans;
int gs(int p){
    int r=a[p][0];
    for(int i=1;i<=a[p][0];++i){
        r+=gs(a[p][i]);
    }
    st[p]=r;
    return r;
}
long long s(int d,int p){
    int tmp[a[p][0]+10],mt=0,mtp=0,r=0,mv=0;
    long long rt[a[p][0]+10];
    rt[0]=0;
    for(int i=1;i<=a[p][0];++i){
        rt[i]=s(d+1,a[p][i]);
        tmp[i]=(int)rt[i];
        if(tmp[i]>mt||(tmp[i]==mt&&st[a[p][i]]<st[a[p][mtp]])||mtp==0){
            mt=tmp[i];
            mtp=i;
        }
    }
    r=mt;
    mv=(int)(rt[mtp]>>32);
    for(int i=1;i<=a[p][0];++i){
        if(i==mtp) continue;
        if(tmp[i]>(st[a[p][i]]+1)*d){
            r+=tmp[i];
        }else{
            mv+=st[a[p][i]]+1;
        }
    }
    ++mv;
    return ((long long)mv<<32)+r+mv;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T,t;
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;++i) a[i][0]=0;
        for(int i=2;i<=n;++i){
            cin>>t;
            a[t][++a[t][0]]=i;
        }
        gs(1);
        cout<<(int)s(1,1)<<"\n";
    }
    return 0;
}