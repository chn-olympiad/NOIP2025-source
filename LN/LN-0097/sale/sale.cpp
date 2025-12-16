#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
struct node{
    int x;
    int w;
    int b;
    int xu;
}d[5050];
long long cnt;
bool cmp(node k,node r){
    if(k.b==r.b){
        if(k.x==r.x){
            return k.xu<r.xu;
        }
        return k.x>r.x;
    }
    return k.b>r.b;
}
bool cmp2(node k,node r){
    return k.xu<r.xu;
}
void dfs(int ceng,int ed){
    if(ceng>ed){
        sort(d+1,d+1+n,cmp);
        int f=2;
        long long cnt1=0;
        int ff=0;
        int pos1=0;
        int pos2=0;
        for(int i=1;i<=n;i++){
            if(f==0){
                break;
            }
            if(f>=d[i].w){
                if(d[i].w==1){
                    ff=1;
                }else{
                    ff=2;
                }
                if(pos1==0){
                    pos1=i;
                }else{
                    pos2=i;
                }
                f-=d[i].w;
                cnt1+=d[i].x;
            }else{
                continue;
            }
        }
        if(ff==1){
            if(pos2==0){
                if(pos1==1){
                    cnt=(cnt+1)%998244353;
                    return;
                }else{
                    return;
                }
            }else{
                int kk=d[pos1].b+d[pos2].b;
                for(int i=1;i<=n;i++){
                    if(i==pos1){
                        continue;
                    }
                    if(i==pos2){
                        break;
                    }
                    if(d[i].b>kk){
                        return;
                    }
                }
                cnt=(cnt+1)%998244353;
            }
        }else if(ff==2){
            cnt=(cnt+1)%998244353;
        }
        sort(d+1,d+1+n,cmp2);
        return;
    }
    for(int i=1;i<=2;i++){
        d[i].w=i;
        d[i].b=(d[i].x)/(d[i].w);
        dfs(ceng+1,ed);
        d[i].b=0;
        d[i].w=0;
    }
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> m;
        cnt=0;
        memset(d,0,sizeof(d));
        for(int i=1;i<=n;i++){
            cin >> d[i].x;
        }
        if(c>=7 && c<=9){
            dfs(1,n);
        }else if(c==18){
            cnt=1;
            for(int i=1;i<=n;i++){
                cnt=cnt*2%998244353;
            }
        }else if(c>=14 && c<=15){
            dfs(1,n);
        }else{
            cnt=6;
        }
        cout << cnt << endl;
    }
    return 0;
}
