#include<bits/stdc++.h>
using namespace std;
#define ll long long

//looks like dp? @_@
//well why it looks so easy?
//i think it's tx(
//oh yeah~
//I have 100pts!

//well it's 9:19
//I AC all the in&ans
//how should i do now?
//should i duipai?
//In HZoi's match
//I had never ACed so fast!  

struct cd{
    ll x,y;
}a[100010];

ll xa,sa,ia;

bool cmp(cd x,cd y){
    return x.x<y.x;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1,cmp);
    xa=a[1].x;sa=a[1].x+a[1].y;ia=1;
    for(int i=2;i<=n;i++){
        if(a[i].x+a[i].y<sa){
            sa=a[i].x+a[i].y;
            xa=a[i].x;
            ia=i;
        }
        else if(a[i].x+a[i].y==sa&&a[i].x<xa){
            xa=a[i].x;
            ia=i;
        }
    }
    long long maxn=0,sum=0,cnt=0;
    for(int i=1;i<=n;i++){
        ll ans=0;
        if(i==ia){
            ans=m/sa*2;
            if(m-m/sa*sa>=xa)ans++;
        }
        else{
            sum+=a[i].x;
            cnt++;
            ans=cnt;
            ans+=(m-sum)/sa*2;
            if(m-sum-(m-sum)/sa*sa>=xa)ans++;
        }
        maxn=max(maxn,ans);
    }
    cout<<maxn;
    return 0;
}

//NOIP2025 RP++

//hope all the Grade 11 can have their 1=,but not wmyr,he has had one
//also hope my classmates like S_P_A_ yuhui666 zyx Wegest wy orz
//and the sto Gty Zzy Jhy Syx orz hope they can have their NOI
//the same to Quintus(?),sky_dreamer,dyqdyq,little_white,though they are still Grade 8 or 9
//however all of them can baosha me(
//last but not least hope I can get 1=

//8:31 start now

//quintus(called hz) can say goodbye for 4 years,and return to our computer room lonely
//"All will say good bye to hz,only hz will AK IOI" 
//so,see you tomorrow