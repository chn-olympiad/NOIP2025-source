#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e5+3;
struct node{
    int odd;
    int even;
    int tag;
}lx[MAXN];
bool cmp1(node tempx,node tempy){
    return tempx.odd+tempx.even<tempy.odd+tempy.even;
}
bool cmp2(node tempx,node tempy){
    return tempx.odd<tempy.odd;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>lx[i].odd>>lx[i].even;
        lx[i].tag=i;
    }
    sort(lx+1,lx+n+1,cmp1);
    int rec1=lx[1].odd,rec2=lx[1].even,rec3=lx[1].tag;
    sort(lx+1,lx+n+1,cmp2);
    int sum=0,cnt=0;
    bool vis=false;
    for(int i=1;i<=n;i++){
        if(lx[i].tag==rec3)vis=true;
        sum+=lx[i].odd;
        cnt++;
        int cur;
        if(i%2)cur=i/2*(rec1+rec2)+rec1;
        else cur=i/2*(rec1+rec2);
        if(sum>cur||sum>m||lx[i].odd>(rec1+rec2)/2){
            sum-=lx[i].odd;
            cnt--;
            break;
        }
    }
    if(!vis){
        cnt+=((m-sum)/(rec1+rec2))*2;
        if((m-sum)%(rec1+rec2)>rec1)cnt++;
    }
    else{
        cnt+=((m-sum-rec2)/(rec1+rec2))*2+1;
        if((m-sum-rec2)%(rec1+rec2)>rec1)cnt++;
    }
    cout<<cnt;
    return 0;
}
