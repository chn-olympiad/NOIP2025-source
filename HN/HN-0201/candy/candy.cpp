#include<bits/stdc++.h>
using namespace std;
struct node{
    int x,y,z;
}a[100010],b[100010];
bool cmp2(node u,node v){
    return u.z<v.z;
}bool cmp1(node u,node v){
    return u.x<v.x;
}
long long n,m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    long long ans1=0,ans2=0,sum1=m,sum2=m,q,o,p,w;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].z=a[i].x+a[i].y;
        b[i]=a[i];
    }sort(b+1,b+n+1,cmp1);
    sort(a+1,a+n+1,cmp2);
    p=m/a[1].z;
    for(int i=0;i<p&&i<=8000;i++){
        w=0;
        q=0;
        o=0;
        sum1=m;
        for(int j=1;j<=n;j++){
            if(o+b[j].x<=(i*a[1].z+m%a[1].z)&&(sum1-o)>=b[j].x){
                o+=b[j].x;
                q++;
            }else{
                break;
            }
        }sum1-=o;
        w+=q;
        w+=sum1/a[1].z*2;
        ans1=max(w,ans1);
    }
    sum2%=a[1].z;
    ans2+=m/a[1].z*2;
    if(sum2==0){
        cout<<max(ans2,ans1);
    }else{
        for(int i=1;i<=n;i++){
            if(sum2>=b[i].x){
                sum2-=b[i].x;
                ans2++;
            }else{
                break;
            }
        }cout<<max(ans2,ans1);
    }
    return 0;
}
