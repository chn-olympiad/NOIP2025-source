#include<bits/stdc++.h>
using namespace std;
struct candy{
    int x,y;
};
candy c[100005];
bool cmp1(candy a,candy b){
    int am=a.x+a.y,bm=b.x+b.y;
    return am<bm;
}
bool cmp2(candy a,candy b){
    return a.x<b.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    scanf("%d %lld",&n,&m);
    for(int i=0;i<n+5;i++){
        c[i].x=0;
        c[i].y=0;
    }
    for(int i=0;i<n;i++){
        scanf("%d%d",&c[i].x,&c[i].y);
    }
    sort(c,c+n,cmp1);
    //for(int i=0;i<n;i++){
    //    printf("%d %d\n",c[i].x,c[i].y);
    //}printf("\n\n\n\n");
    int ans0=0,ans=0;
    long long m0=m;
    int v=c[0].x+c[0].y,c0x=c[0].x,c0y=c[0].y;
    while(m>=v){
        ans0+=2;
        m-=v;
    }
    sort(c,c+n,cmp2);
    //for(int i=n-1;i>=0;i--){
    //    printf("%d %d\n",c[i].x,c[i].y);
    //}printf("\n\n\n\n");
    ans=ans0;
    bool f=0;
    m0=m;
    for(int i=0;m0>0&&i<n;i++){
        if(m0>=c[i].x){
            ans++;
            m0-=c[i].x;
        }
        else{
            break;
        }
    }
    m0=m;
    int t;
    for(int i=0;m0>0&&i<n;i++){
        if(m0>=c[i].x){
            ans0++;
            m0-=c[i].x;
        }
        else{//cout<<ans0<<endl;
            if(ans0<ans&&t<0){
                break;
            }
            if(ans0<ans){
                t--;
            }
            else{
                t=100;
            }
            ans=max(ans0,ans);
            if(f){
                m0+=c0x;
                f=0;
            }
            else{
                m0+=c0y;
                f=1;
            }
            ans0--;
            i--;
        }
    }
    printf("%d",ans);
    return 0;
}
