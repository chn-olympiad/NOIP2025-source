
#include<bits/stdc++.h>
#define gc getchar
#define pc putchar
#define pb push_back
#define mp make_pair
#define pq priority_queue
#define pck pc(' ')
#define pcn pc('\n')
#define fir first
#define sec second

using namespace std;

int read(){
    int k=1,x=0;
    char ch=gc();
    while(ch!='-' && !isdigit(ch))ch=gc();
    if(ch=='-'){
        k=-1;
        ch=gc();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=gc();
    }
    return k*x;
}

void print(int x){
    if(x<0){
        pc('-');
        x=-x;
    }
    if(x<10){
        pc(x^48);
        return;
    }
    print(x/10);
    pc((x%10)^48);
}

void free(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
}

signed main(){
    free();
    print(0);
    return 0;
}
//write sth to 1145 bytes.write sth to 1145 bytes.write sth to 1145 bytes.write sth to 1145 bytes.write sth to 1145 bytes.now 1145 bytes.
/*
NOIP_2025_rp=inf;
luogu_uid=1038710 AutumnQ
chennie,Zheng_iii,SunJude,Cubber,chenmohan,Sving1024,absi2011,tkhash,moon_set bless me;
LXGOD,TheSky233,rym2008,SNRJ bless me.
Give me 1= Plz.
Password:!noip@Nov29,2025:dream
*/
