#include<bits/stdc++.h>
using namespace std;
int n;
int ans,tot,cnt;
long long m;
struct good{
    int a;
    int b;
    int id;
    int w;
} cd[100010];
int ta[100010];
bool cmp1(good x,good y){
    if(x.w==y.w) return x.b>y.b;
    return x.w<y.w;
}
bool cmp3(int x,int y){
    return x<y;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>cd[i].a>>cd[i].b;
        cd[i].id=i;
        ta[i]=cd[i].a;
        cd[i].w=cd[i].a+cd[i].b;
    }
    sort(cd+1,cd+n+1,cmp1);
    int p=1;
    int k=m/cd[1].w;
    cnt=tot=2*k;
    int rest1,rest2;
    rest1=rest2=m-k*cd[1].w;
    int f=cd[1].id;
    int sa=cd[1].a;
    int sb=cd[1].b;
    int sw=cd[1].w;
    bool flag=false;
    sort(ta+1,ta+n+1,cmp3);





    for(int i=1;i<=n;i++){
        if(ta[i]<=rest1){
            rest1-=ta[i];
            tot++;
        }
        else break;
    }




    for(p=1;p<=n;p++){
        if(p==f) continue;
        if(ta[p]<=rest2){
            rest2-=ta[p];
            cnt++;
        }
        else break;
    }
    if(sb>=sa){
        if(p==f) p++;
        if(ta[p]<=rest2+sb){
            cnt--;
            rest2+=sb;
            while(ta[p]<=rest2&&p<=n){
                rest2-=ta[p];
                p++;
                cnt++;
            }
            flag=true;
        }
        else{
            if(rest2>=sa) cout<<tot+1;
            else cout<<tot;
            return 0;
        }
    }
    for(p;p<n;){
        if(ta[p]+ta[p+1]<=rest2+sw){
            cnt-=2;
            rest2+=sw;
            while(ta[p]<=rest2&&p<=n){
                rest2-=ta[p];
                p++;
                cnt++;
            }
        }
        else break;
    }
    if(!flag&&rest2>=sa) cnt++;
    cout<<max(tot,cnt);
    return 0;
}
