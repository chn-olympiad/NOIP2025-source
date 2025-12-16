#include<bits/stdc++.h>
using namespace std;
const int N =1e5+5;
struct tg{
    int x,y;
    long long z;
}a[N];
long long cmpx(tg l,tg r){
    return l.x<r.x;
}
long long cmpz(tg l,tg r){
    return l.z<r.z;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    int k=m,sum=0;
    int minn=1e9;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].z=a[i].x+a[i].y;
        minn=min(a[i].x,minn);
    }
    sort(a+1,a+n+1,cmpz);
    /*for(int i=1;i<=n;i++){
        cout<<a[i].x<<" "<<a[i].y<<endl;
    }*/
    k%=a[1].x+a[1].y;
    int minx=a[1].x,miny=a[1].y;
    sum=(m-k)/(a[1].x+a[1].y);
    sum*=2;
    sort(a+1,a+n+1,cmpx);
    /*for(int i=1;i<=n;i++){
        cout<<a[i].x<<" "<<a[i].y<<endl;
    }*/
    int j=1,cnt=0;
    if(minx!=minn){
        for(int i=1;i<=n;i++){
           if(a[i].x==minx&&a[i].y==miny){
                cnt=i;
                break;
           }
        }
        while((k>0&&a[j].x!=minx&&a[j].y!=miny)&&a[j].x<minx){
            if(k-a[j].x>=0){
                k-=a[j].x;
                sum++;
            }else{
                break;
            }
            j++;
        }
        while(a[j+1].x+a[j+2].x<minx+miny&&k>=0){
            sum-=2;
            k+=a[cnt].y;
            k+=a[cnt].x;
            while(k-a[j].x>=0){
                k-=a[j].x;
                sum++;
                j++;
            }
        }
        if(a[cnt+1].x<a[cnt].y){
            sum-=1;
            k+=a[cnt].y;
            while((k>0&&a[j].x!=minx&&a[j].y!=miny)&&a[j].x<minx){
                if(k-a[j].x>=0){
                    k-=a[j].x;
                    sum++;
                }else{
                    break;
                }
                j++;
            }
            if(k-a[cnt+1].x>=0){
                k-=a[cnt+1].x;
                sum++;
            }
        }
    }else{
        while(k>0){
            if(k-a[j].x>=0){
                k-=a[j].x;
                sum++;
            }else{
                break;
            }
            j++;
        }
    }
    cout<<sum<<endl;
    return 0;
}
