#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
struct node{
    int pri,x,y;
}a[N];
int b[N];
int n,m;
int cnt1;
int ans;
/*void cmp(){

}*/
void fun1(){
    sort(b+1,b+n+1);
    for(int i=1;i<=n;i++){
        ans=m/b[i];
        m=m%b[i];
        if(m==0) break;
    }
    printf("%d",ans);
}
/*void fun2(){
    sort(a+1,a+n+1,cmp);
}*/
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d%d",&a[i].x,&a[i].y);
        a[i].pri=a[i].x+a[i].y;
        if(a[i].x==a[i].y){
            cnt1++;
        }
    }
    if(n==1){
        ans=(m/(a[1].x+a[1].y))*2;
        if(a[1].x<=m%(a[1].x+a[1].y)){
            ans++;
        }
        printf("%d",ans);
        return 0;
    }
    if(n==2){
        if(a[1].pri>a[2].pri){
            ans=(m/(a[2].x+a[2].y))*2;
            m=m%(a[2].x+a[2].y);
        }else{
            ans=(m/(a[1].x+a[1].y))*2;
            m=m%(a[1].x+a[1].y);
        }
        if(a[1].x>a[2].x){
			if(m>=a[2].x){
				ans++;
                m=m-a[2].x;
				if(m>=a[1].x){
					ans++;
                    m=m-a[1].x;
                }
            }
        }else{
            if(m>=a[1].x){
                ans++;
                m=m-a[1].x;
                if(m>=a[2].x){
                    ans++;
                    m=m-a[2].x;
                }
            }
        }
        printf("%d",ans);
        return 0;
    }
    //speA
    if(cnt1==n){
        for(int i=1;i<=n;i++){
            b[i]=a[i].x;
        }
        fun1();
    }/*else{
        fun2();
    }*/
    return 0;
}
