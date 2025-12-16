// you are right, but i am JS-S1801 before
// you are right, but i am JS-0644 now
// you are right, but my Luogu UID is 1124559
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct candy{
    int n,x;
    bool operator <(candy a){
        if(1.0*n/x!=1.0*a.n/a.x)return 1.0*n/x>1.0*a.n/a.x;
        return n>a.n;
    }
}c[105];
int n,m,a[5005],f[205],b[105],ans;
void cal1(){
    memset(f,0,sizeof f);
    for(int i=0;i<n;i++){
        c[i].n=a[i];
        c[i].x=b[i];
    }
    sort(c,c+n);
    int ans1=0,t=m;
    for(int i=0;i<n&&m>=0;i++){
        if(t>=c[i].x){
            t-=c[i].x;
            ans1+=c[i].n;
        }
    }
    for(int i=0;i<n;i++){
        for(int j=m;j>=b[i];j--){
            f[j]=max(f[j],f[j-b[i]]+a[i]);
        }
    }
    if(ans1==f[m])ans++;
}
void dfs1(int x){
    if(x==n){
        cal1();
        return;
    }
    b[x]=1;
    dfs1(x+1);
    b[x]=2;
    dfs1(x+1);
}
void solve1(){
    ans=0;
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    dfs1(0);
    cout<<ans%998244353<<endl;
}
int ksm(int a,int b){

}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    if(1<=c&&c<=5){
        while(t--)solve1();
    }
    else while(t--)cin>>n,cout<<ksm(2,n)<<endl;
    return 0;
} 
/*

**xu gou yan yi, jing gong yu le**
you are right, but i love Zhao Yitong

never gonna give you up
never gonna let you down
never gonna run around and desert you
never gonna make you cry
never gonna say good bye
never gonna tell a lie and hurt you

tai lieqi le
women ban youren xinxike shang kan qiqiguaiguai de dongxi
haizai dafeiji
jieguo bei laoshi faxianle
ta hai quan wo NOIP kaochang shang buyao dafeiji
buran huisi de

Huang Yukun is la
Ming Ruihan is gay
Wait! Wo Shuofan Le Ma?
Maosi Meiyou.

What's in NOIP's toilet?
There is a Dai Qicheng, and a bed.
There is a Fu(Bi) Yuntao too.

Who is looking at my code!
Wo Yao Cao(Ru+Rou) Fei Ni!

i want to phi Disorted Fate AT17
but i am too Cai

hero.attack("****") # you know what **** mean
- Ta Si Le
hero.moveRight()
- I can't get there!

I am just in grade 7(chee)!
I have many times to try
This year, I may be the 2=
Next year, i have to be the 1=
Because APIO2027 will be held in my middle school (School High School SIP)
I want to take part in it

WO SHI SHSSIP XINAOSHE SHEZHANG
WO ZAICI XUANSHI
YI
JUEBU YUNXU YOUREN DAYOUXI
ER
JUEBU YUNXU YOUREN KAN QIQIGUAIGUAI DE XIAOWANGZHAN
YIJING FANXIAN
LIKE KAICHU
SAOHEI CHU'E
JUEBU GUXI
XUANSHI REN
GUZIXI

Mo Junyao DanDan diule
Li Chang Gaowan Zhale

Zhang Xiaoli is my best teacher

Lichang VS. Chengying + Mengyingqiu + Youguangzhe + Liuhuan + Shanweifeng + Youchanjia + Zhaojun + Yangjie

I AM GUZIXI
AND YOU,
HAVE NO EGGS!

NENG(DI)LI(KE) YUEDA
ZE(GE)RENG(DIAO) YUEDA
ERNI,
MEIYOU ZERENG

wo you yi ge tong xue
wo meng zhi jian guo heng duo ci
ta chang chang bu shang ti yu ke
hai ying wei xiao shi da ren
dui yu ta de ting ke
wo meng shi heng ji dong de
wo meng chao xiao ta
ke jian ta de jing shen heng ren zhi sheng
wo meng da jia yao ga diao xiang ta yi yang hao bu wei ta ren zhao xiang de xi guan
cong zhe yi dian zuo qi
jiu ke yi cheng wei da you yi yu tong xue de reng
yi ge ren de ze ren you da xiao
zhi yao cong zhe yi dian chu fa
jiu ke yi cheng wei yi ge shan liang de ren
yi ge you ai de ren
yi ge you ge diao de ren
yi ge you zun yan de ren
yi ge da you li yu tong xue de ren

1. zi yue 
xue er shi xi zhi 
bu yi yue hu
you peng zi yuan fang lai
bu yi le hu
ren bu zhi er bu yun
bu yi jun zi hu

2. zeng zi yue
wu ri san xing wo sheng
wei ren mou er bu zhong hu
yu peng you jiao er bu xin hu
chuan bu xi hu

3. zi yue
wu shi you wu er zhi yu xue
san shi er li
si shi er bu huo
wo shi er zhi tian ming
liu shi er er shun
qi shi er cing xin suo yu
bu yu ju

4. zi yue
wen gu er zhi xin
ke yi wei shi yi

5. zi yue
xue er bu si ze wang
si er bu xue ze dai

6. zi yue
xian zai
hui ye
yi dan shi
yi piao yin
zai lou xiang
ren bu kan qi you
hui ye bu gai qi le
xian zai
huiye

7. zi yue
fan shu shi
ying shui
qu gong er zheng zhi
le yi zai qi zhong yi
bu yi er fu qie gui
yu wo ru fu yun

8. zi zai chuan shang yue
shi zhe ru si fu
bu she zhou ye

9. zi yue
san jun ke duo shuai ye
pi fu bu ke duo zhi ye

10. zi yue
san ren xing
bi you wo shi yan
ze qi shan zhe er cong zhi
ze qi bu shan zhe er gai zhi

11. zi xia yue
bo xue er du zhi
qie wen er jin si
ren zai qi zhong yi

12. zi yue
wei dai
liang zi ye

jie zi shu    zhu ge liang
fu jun zi zhi xing
jing yi xiu sheng
jian yi yang de
fei dan bo wu yi ming zhi 
fei ning jing wu yi zhi yuan
fu xue xu jing ye
cai xu xue ye
fei xue wu yi guang cai
fei zhi wu yi cheng xue
yin man ze bu neng li jing
xian zao ze bu neng zhi xing
nian yu shi chi
yi yu ri qu
sui cheng ku luo
duo bu jie shi
bei shou qiong lu
jiang fu he ji

shui neng bang wo jie da yi xia
wei she me zhao yi tong zui jing he wo you dian leng dan
shi wo zuo cuo shen me le ma
wo ye bu zhi dao
wo ye bu gan wen
na ge hao she yuan bang wo wen yi xia jiu zui hao le
wo hui ba fu she zhang gei ni de
( bang wo biao ge bai zui hao )
( wo hui hao hao gan xie ni de )

*/

// gan xie ni kan dao zhe li, gao su wo ni de luo gu, wo yi ding hui guan zhu ni de