#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long b[1005],nn;
struct node{
long long a0,a1,num;
}a[100005];
bool cmp(node x,node y){
return (x.num==y.num)?(x.a1<y.a1):(x.num<y.num);
}
bool cmp2(node b,node c){
return b.a1<c.a1;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
cin>>n>>m;
for(int i=1;i<=n;i++){
    cin>>a[i].a1>>a[i].a0;
    a[i].num=a[i].a1+a[i].a0;
}
sort(a+1,a+1+n,cmp);
long long ans=a[1].num,ans1=a[1].a1,answer=0;
sort(a+1,a+1+n,cmp2);
long long x=1,Zong=0;
while(a[x].a1<=ans/2){
    m-=a[x].a1;
    x++;
}
x--;
answer+=x;
long long z=m/ans;
m=m-(z*ans);
answer=answer+z*2;
if(m<=ans/2){
    if(ans1<=m){
        m-=ans1;
        answer++;
    }
    if((m+a[x].a1)>=ans){
        answer++;
    }
}else{
    if(a[x+1].a1<=m){
        answer++;
    }else{
        if(ans1<=m){
            m-=ans1;
            answer++;
        }
        if((m+a[x].a1)>=ans){
            answer++;
        }
    }
}
cout<<answer;
return 0;
}
