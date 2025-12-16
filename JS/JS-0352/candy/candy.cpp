#include<bits/stdc++.h>
using namespace std;
long long n,m,minn=1e10+100,ians,shengxia,l,id,ka,kb;
int opdp[10010];
struct node{
    long long a,b;
    bool v;
}e[100010];
bool cmp(node x,node y){
    return x.a<y.a;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    if(m<=10008){
        for(int i=1;i<=n;i++){
            cin>>ka>>kb;
            for(int i=ka+kb;i<=m;i++)
                opdp[i]=max(opdp[i-ka-kb]+2,opdp[i]);
            for(int i=m;i>=ka;i--)
                opdp[i]=max(opdp[i-ka]+1,opdp[i]);
        }
        cout<<opdp[m];
    }
    else{
        for(int i=1;i<=n;i++){
            cin>>e[i].a>>e[i].b;
            minn=min(minn,e[i].a+e[i].b);
        }
        ians=m/minn;
        shengxia=m-ians*minn;
        ians*=2;
        sort(e+1,e+n+1,cmp);
        l=1;
        while(e[l].a+e[l+1].a<minn&&l+1<=n){
            shengxia+=(minn-e[l].a-e[l+1].a);
            e[l].v=1;e[l+1].v=1;
            if(e[l].a+e[l].b==minn)id=l;
            else if(e[l+1].a+e[l+1].a==minn)id=l+1;
            l+=2;
        }

        while(shengxia>=minn){
            ians+=2;
            shengxia-=minn;
        }
        for(int i=1;i<=n;i++){
            if(e[i].v==0&&shengxia>=e[i].a){
                ians++;
                shengxia-=e[i].a;
            }
        }
        if(id!=0&&shengxia>=e[id].b)ians++;
        cout<<ians<<"\n";
        return 0;
    }

}
