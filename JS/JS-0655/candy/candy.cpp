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
#define int long long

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
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
}

struct acandy{
    int a,b;
    int tot;
    bool ok;
}a[100100];

bool cmp1(const acandy &a,const acandy &b){
    if(a.tot==b.tot)return a.a>b.a;
    return a.tot<b.tot;
}

bool cmp2(const acandy &a,const acandy &b){
    if(a.a==b.a)return a.tot<b.tot;
    return a.a<b.a;
}

bool cmp3(const acandy &a,const acandy &b){
    if(a.a==b.a)return a.tot>b.tot;
    return a.a<b.a;
}
/*
struct pqs{
    int a,b,i;
    bool operator <(const pqs &o)const{
        if(a==o.a)return b>o.b;
        return a>o.a;
    }
};
*/
signed main(){
    free();
    int n=read(),m=read();
    int minc=21474836471111;

    /*pq< pqs > q;
    while(!q.empty())q.pop();*/

    for(int i=1;i<=n;i++){
        a[i].a=read(),a[i].b=read();a[i].ok=false;
        //q.push(pqs{a[i].a,a[i].b,i});
        a[i].tot=a[i].a+a[i].b;
    }
    /*int ans=0,tmp=m;
    int nowid=-1,res=0;
    while(tmp){
        pqs now=q.top();
        cout<<now.a<<' '<<now.b<<' '<<now.i<<endl;
        q.pop();
        if(tmp>=now.a){
            tmp-=now.a;
            ans++;
            q.push(pqs{now.b,now.a,now.i});
            if(now.i==nowid)res++;
            else nowid=now.i,res=1;
        }else break;
        if(res>=4){
            int canbuy=tmp/a[nowid].tot;
            tmp-=a[nowid].tot*canbuy;
            ans+=canbuy*2;
        }
    }*/
    sort(a+1,a+1+n,cmp1);
    acandy res=a[1];
    a[1].ok=1;
    if(res.a<=res.b)sort(a+1,a+1+n,cmp2);
    else sort(a+1,a+1+n,cmp3);
    int ans=0;
    int tmp=m;
    //cout<<res.tot<<endl;
    int canbuy=tmp/res.tot;
    ans+=canbuy*2;
    tmp-=canbuy*res.tot;
    //cout<<tmp<<endl;
    int buya=0;
    int realans=0,lasans=ans;
    int nowbuy=1;
    for(int xxx=0;xxx<=canbuy;xxx++){
        realans=ans-xxx*2;
        for(int i=nowbuy;i<=n;i++){
            //if(a[i].ok)cout<<"OK:";
             //cout<<a[i].a<<' '<<a[i].b<<' '<<a[i].tot<<endl;
            if(tmp>=a[i].a)tmp-=a[i].a,buya++;
            else{nowbuy=i;break;}
        }
        //cout<<"==="<<endl;
        if(realans+buya<lasans)break;
        lasans=realans+buya;
        tmp=tmp+res.tot;
    }
    print(lasans);
    return 0;
}

/*
NOIP_2025_rp=inf;
luogu_uid=1038710 AutumnQ
chennie,Zheng_iii,SunJude,Cubber,chenmohan,Sving1024,absi2011,tkhash,moon_set bless me;
LXGOD,TheSky233,rym2008,SNRJ bless me.
Give me 1= Plz.
Password:!noip@Nov29,2025:dream
*/
/*
Dear Diary,
now i am sitting in the computer room of nfls in nan2 bu4 xin1 cheng2,i have visited nfls in Fang4 Shan1 and Bei3 Jing1 Dong1 Rd.
I am writing this to share my feelings with u.
Last year(2024),i sat in a wrong seat and almost get 0 pts.
*/
