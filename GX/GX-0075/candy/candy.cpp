#include<bits/stdc++.h>
using namespace std;
#define int long long
//#define 114514 1000000100
int vm=1000000100,xm=1000000100,ym=1000000100,n,m,x[114514],y[114514],dp[114514],minn=114514,v[114514],ans=0,xx[114514],flag;
bool flaga=1,flagb=1,kkksc03=0;
//pair<int,int>aaa[114514];
void work1(){
   int minn=114514;
for(int i=1;i<=n;i++){
    if(minn>=x[i])minn=x[i];


}
cout<<m/minn<<endl;

}
void work2(){
//sort(v+1,v+1+n);



cout<<ans<<endl;

}
signed main(){
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
cin>>n>>m;
//cout<<n<<m<<endl;
if(n==1){
    if(m<=10){
        int xx,yy;
        cin>>xx>>yy;
        int t=xx+yy;
        int tmp=m/t;
        //cout<<t<<endl;
        ans=m/t*2;
        if(m%t>=xx)ans++;
cout<<ans<<endl;
return 0;


    }
}
else if(m<=20){
    if(n==2){
        int x1,y1,x2,y2;
        cin>>x1>>y1>>x2>>y2;
v[1]=x1+y1;v[2]=x2+y2;
int vmin=min(v[1],v[2]),xmin=min(x1,x2),ym=min(y1,y2);

ans=m/vmin*2;
if(m%vmin>=xmin)ans++;
cout<<ans<<endl;

        return 0;
    }
else if(n<=10){//ce 4,5

         for(int i=1;i<=n;i++){
    cin>>x[i]>>y[i];
    if(m>=x[i])kkksc03=1;
    v[i]=x[i]+y[i];
    vm=min(vm,v[i]);
xm=min(xm,x[i]);
ym=min(ym,y[i]);

}
if(kkksc03==0){
    cout<<0;
    return 0;
}
ans=m/vm*2;
sort(x+1,x+1+n);
int tmp=m%vm;
/*int i=1;
while(tmp>=0){
ans++;
tmp-=x[i];


}*/
for(int i=1;i<=n;i++){
    if(tmp-x[i]>=0){
        tmp-=x[i];
        ans++;

    }
    else break;


}
cout<<ans<<endl;
        return 0;
    }

}
//zheng pian kai shi
for(int i=1;i<=n;i++){
    cin>>x[i]>>y[i];
    if(m>=x[i])kkksc03=1;
    v[i]=x[i]+y[i];
    xx[i]=x[i];
    if(x[i]!=y[i])flaga=0;
//else if(x[i]<y[i])flagb=0;
vm=min(vm,v[i]);
xm=min(xm,x[i]);
ym=min(ym,y[i]);
}
sort(xx,xx+1+n);
if(kkksc03==0){
    cout<<0;
    return 0;
}
//cout<<flaga;
if(flaga==true){

    work1();
}

else {

ans=m/vm*2;
cout<<ans<<endl;

int tmp=m%vm;
cout<<tmp<<endl;
for(int i=1;i<=n;i++){
    if(tmp-xx[i]>=0){
        tmp-=xx[i];
        ans++;

    }



}

cout<<ans<<endl;
return 0;


}


/*else if((n==1)&&m<=10){
   // ans=0;
ans+=m/v[1];
cout<<v[1];
if(m>=x[1])ans++;
//cout<<ans<<endl;

}*/


//dp[j]=max(dp[j],dp[j-w[i]+c[i]);
//cout<<"ciallo";



return 0;
}
