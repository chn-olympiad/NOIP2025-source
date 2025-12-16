#include<bits/stdc++.h>
using namespace std;
struct po{
    int x;
    int y;
    int su;
}a[100001];
bool cmp(po c,po d){
    return c.x<d.x;
}
int s;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int m,n,minl=2000000001;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].su=a[i].x+a[i].y;
    }
    sort(a+1,a+n,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].su<minl){
            minl=a[i].su;
        }
    }
    int tm=m,p=0;
    bool fla=true;
    for(int i=1;i<=n;i++){
        if(m<minl){
            tm-=a[i].x;
            if(tm>=0){
                s++;
            }
        }else{
            if(a[i].x<=minl/2&&p<=m){
                p+=a[i].x;
                s++;
            }else{
                if(fla){
                    s+=(m-p)/minl*2;
                    p+=(m-p)/minl*minl;
                    fla=false;
                }
                p+=a[i].x;
                s++;
            }
        }
        if(p>m){
            s--;
            break;
        }
        if(p==m){
            break;
        }
    }
    cout<<s;
    return 0;
}
