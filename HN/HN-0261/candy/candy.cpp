#include<bits/stdc++.h>
using namespace std;
long long n,m,ans1,ans2,ans3,ans,bg,ls,sheng;
int a[10005][3];
int now[10005];
int yushu[10005];
int p=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
    cin>>a[i][1]>>a[i][2];
    a[i][3]=a[i][1]+a[i][2];
    }
    int minn=a[1][3];
    for(int i=1;i<=n;i++){
        if(a[i][3]<=minn){
           minn=a[i][3];
        }
    }
    for(int i=1;i<=n;i++){
            if(a[i][3]=minn){
               now[i]=1;
              bg=a[i][1];ls=a[i][2];
            }

    }
    ans=(m/minn)*2;
    sheng=m%minn;
    for(int i=1;i<=n;i++){
        if(now[i]=1&&a[i][2]>ls){
            ls=a[i][2];
        }
    }
    int j=1;
    for(int i=1;i<=n;i++){
        if(!(a[i][1]>=ls&&a[i][2]==ls)){
            yushu[j]=a[i][1];
            j++;
        }
    }int minn0=0;
    for(int i=1;i<=j-1;i++){
        for(int d=i;d<=j-1;d++){
            if(yushu[i]>yushu[d]){
                minn0=yushu[d];
                yushu[i]=yushu[d];
                yushu[d]=minn0;
            }
        }
    }int r=1;ans1=ans;
    while(1){
        sheng=sheng-yushu[r];
        if(sheng<=0||r>=j){
            break;
        }
        r++;
        ans1++;
    }
    ans2=ans-1;sheng=sheng+ls;
    r=1;
    while(1){
        sheng=sheng-yushu[r];
        if(sheng<=0||r>=j){
            break;
        }
        r++;
        ans2++;
    }
    ans3=ans-2;sheng=sheng+minn;
    r=1;
    while(1){
        sheng=sheng-yushu[r];
        if(sheng<=0||r>=j){
            break;
        }
        r++;
        ans3++;
    }
    ans=max(ans1,max(ans2,ans3));
    cout<<ans;
}
