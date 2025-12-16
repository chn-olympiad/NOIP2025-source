#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+7;
int n;ll m;
struct Node{
    int x,y,z;
}a[N];
bool cmp(Node u,Node v){
    return u.z<v.z;
}
bool cmpp(Node u,Node v){
    return u.x<v.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d%d",&a[i].x,&a[i].y);
        a[i].z=a[i].y+a[i].x;
    }
    sort(a+1,a+1+n,cmp);
    int num=0;
    for(int i=1;i<=n;i++){
        while(1){
            if(m-a[i].z<0) break;
            m-=a[i].z;num+=2;
        }
    }
    sort(a+1,a+1+n,cmpp);
    for(int i=1;i<=n;i++){
        if(m>=a[i].x){
            num++;
            m-=a[i].x;
            if(a[i].y<a[i+1].x){
                if(m>=a[i].y){
                    num++;
                    m-=a[i].y;
                }
                int sum=0;
                while(1){
                    sum+=1;
                    if(sum%2==1){
                        if(m>=a[i].x){
                            num+=1;m-=a[i].x;
                        }else{
                            break;
                        }
                    }else{
                        if(m>=a[i].y){
                            num+=1;m-=a[i].y;
                        }else{
                            break;
                        }
                    }
                }
            }else{
                continue;
            }
        }else{
            break;
        }
    }
    printf("%d\n",num);
	return 0;
}
