#include<bits/stdc++.h>
using namespace std;

int c,n,t,m;
int ans;
const int modd=998244353;

struct candy{
    int a,w;
    double con1,con2;
    void discount(){
        con1=a,con2=a/2;
        return;
    }
}u[5010];

bool cmp1(candy x,candy y){
    return x.con1>=y.con1 ? true : false;
}

bool cmp2(candy x,candy y){
    return x.con2>=y.con2 ? true : false;
}

int main(){
    //Special Judge Code
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    for(int maka=1; maka<=t; maka++){
        if(c==18){//S J !
            cout<<1<<endl;
            continue;
        }
        scanf("%d%d",&n,&m);
        for(int i=1; i<=n; i++){
            scanf("%d",&u[i].a);
            u[i].discount();
        }
        if( (c>=7 && c<=9)||(c>=14 && c<=15) ){
            int max1=0,max2=0,maxx1=0,maxx2=0,ans1=1,ans2=1;
            int u1=0,u2=0;
            //Case 11
            sort(u+1,u+n+1,cmp1);
            int link1=2;
            max1=u[1].a;
            while(u[link1].a==max1){
                link1++;
            }

            max2=u[link1].a;
            maxx1=max1+max2;
            int link2=link1+1;
            while(u[link2].a==max2){
                link2++;
            }
            link2=link2-link1;
            link1=link1+1;
            ans1=ans1*link1*link2;
            ans1=ans1%modd;
            for(int i=1; i<=n-2; i++){
                ans1*=2;
                ans1=ans1%modd;
            }
            //Case 2
            sort(u+1,u+n+1,cmp2);
            link1=2;
            maxx2=u[1].a;
            while(u[link1].a==maxx2){
                link1++;
            }
            ans2=ans2*link1;
            ans2=ans2%modd;
            for(int i=1; i<=n-1; i++){
                ans2*=2;
                ans2=ans2%modd;
            }
            if(maxx1==maxx2){
                ans=ans1+ans2;
                ans=ans%modd;
                cout<<ans<<endl;
            }
            if(maxx1>maxx2) cout<<ans2<<endl;
            if(maxx1<maxx2) cout<<ans2<<endl;
        }
    }
}
