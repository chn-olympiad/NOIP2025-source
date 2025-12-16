#include<bits/stdc++.h>
using namespace std;

int c,t,n,r;
int a[10010];
struct str{
    long long z;
    int id;
};
str st[10010],st1[10010];

bool cmp(int x,int y){
    return x>y;
}
bool cmpst(str x,str y){
    return x.z>y.z;
}

long long ans,sum=0,szm=0;

void dfs(int k){
    if(k>n){
        sum=0,szm=0;
        int R=0;
        for(int i=1;i<=n;i++){
            if(R>=r) break;
            if(st[i].id&&R+1<=r){
                R++;
                sum+=st[i].z/2;;
            }
            else if(!st[i].id&&R+2<=r){
                R+=2;
                sum+=st[i].z;
            }
        }
        for(int i=1;i<=n;i++){
            st1[i].id=st[i].id;
            st1[i].z=st[i].z;
        }
        R=0;
        sort(st1+1,st1+1+n,cmpst);
        for(int i=1;i<=n;i++){
            if(R>=r) break;
            if(st1[i].id&&R+1<=r){
                R++;
                szm+=st1[i].z/2;;
            }
            else if(!st1[i].id&&R+2<=r){
                R+=2;
                szm+=st1[i].z;
            }
        }
        if(szm>=sum) ans++;
        return ;
    }
    for(int s=0;s<2;s++){
        if(!s){
            st[k].id=1;
            st[k].z=a[k]*2;
            dfs(k+1);
            st[k].id=0;
            st[k].z=0;
        }
        else{
            st[k].id=0;
            st[k].z=a[k];
            dfs(k+1);
            st[k].id=0;
            st[k].z=0;
        }
    }
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c,&t);
    while(t--){
        ans=0;
        bool b=1;
        scanf("%d%d",&n,&r);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
            if(i>=2&&a[i]!=a[i-1]) b=0;
        }
        if(b){
            ans=1;
            for(int i=1;i<=n;i++) ans*=2;
            cout<<ans<<endl;
            continue;
        }
        sort(a+1,a+1+n,cmp);
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
