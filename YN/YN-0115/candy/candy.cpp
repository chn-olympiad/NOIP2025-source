#include<bits/stdc++.h>
using namespace std;
using LL=long long;
const int N=1e5+5;
const LL MAX=1e18;
struct tg{
    LL x,y,zh;
    int id;
}g[N];
bool cmp1(tg a,tg b){
    if(a.zh==b.zh){
        return a.x<b.x;
    }
    return a.zh<b.zh;
}
bool cmp2(tg a,tg b){
    return a.x<b.x;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    LL n,m;
    cin>>n>>m;
    int fl1=1,fl2=1;
    for(int i=1;i<=n;i++){
        cin>>g[i].x>>g[i].y;
        g[i].zh=g[i].x+g[i].y;
        g[i].id=i;
        if(g[i].x!=g[i].y&&fl1!=0)  fl1=0;
        if(g[i].x<g[i].y&&fl2!=0)  fl2=0;
    }


    if(fl1==1){
        LL Min=LONG_LONG_MAX;
        for(int i=1;i<=n;i++){
            if(Min>g[i].x)  Min=g[i].x;
        }
        cout<<m/Min;
    }
    else if(fl2==1){
        sort(g+1,g+1+n,cmp1);
        LL ans=m/g[1].zh;
        ans*=2;
        if(m-g[1].zh*(ans/2)>=g[1].x){
            ans++;
        }
        cout<<ans;
    }
    else{
        sort(g+1,g+1+n,cmp1);//按总和排序

        tg z=g[1];//选择的

        sort(g+1,g+1+n,cmp2);//按x排序，找最优
        for(int i=1;i<=n;i++){
            //cout<<g[i].x<<"\n";
        }
        LL ans=m/z.zh;
        ans*=2;
        LL s=m-z.zh*(ans/2);
        int l=1;//最后一个z     1-Y  0-X
        if(s>=z.x){
            s-=z.x;
            ans++;
            l=0;
        }//全选一个最多能拿
        LL gans=ans;//记录改变后的答案
        int cnt=0;
        int aans=ans;
        for(int i=1;i<=n;i++){//用x替换
            ans=max(ans,gans);
            cnt=0;
            while(s<g[i].x&&g[i].id!=z.id){
                cnt++;
                if(l==1){
                    s+=z.y;
                    l=0;
                    gans--;
                }
                else {
                    s+=z.x;
                    l=1;
                    gans--;
                }

            }
            if(s>=g[i].x&&g[i].id!=z.id){
                s-=g[i].x;
                gans++;
              //  cout<<g[i].id<<"\n";
            }
            if(gans<aans)   cnt++;
            if(cnt>=4) break;
            //cout<<gans<<" "<<s<<" "<<g[i].x<<"\n";
            //if(gans<-3)
        }
        //cout<<"jhvjlkh";
    cout<<ans;
    }
    return 0;
}
