/*
     CCCCC    CCCCC   FFFFFF      NN    N    OOOO     IIII    PPPPP
    C        C        F           N N   N   O    O     II     P    P
    C        C        FFFFF       N  N  N   O    O     II     PPPPP
    C        C        F           N   N N   O    O     II     P
     CCCCC    CCCCC   F           N    NN    OOOO     IIII    P
     
     222     000     222    55555   RRRR    PPPP      +       +       !       !  
    2   2   0   0   2   2   5       R   R   P   P     +       +       !       !  
       2    0 0 0      2    5555    RRRR    PPPP    +++++   +++++     !       !  
      2     0   0     2         5   R  R    P         +       +                  
    22222    000    22222   5555    R   R   P         +       +       !       !  

    2025 NOIP RP+=inf

    JS-0718
    G9 ju ruo, luogu: QiuOutlook
    sha ye bu hui, xie dian zheng huo.
    xi wang shang < qi pa dai ma jian shang >

    HUAN YING BAO MING LUO GU WANG XIAO NOIP JI HUA & SHENG XUAN CHONG CI JI HUA !!!!!
    WELCOME TAKING PART IN LUOGU CLASS, NOIP PLANS & PROVINCE TRYING OUT PLANS !!!!!

    time line:

    2025/11/29
    08:10 xuan du kao chang ji lv
    08:12 VSCode auto fill & error while coding fa li le
    08:15 (kao chang ji lv)*2
    08:27 (ya suo bao mi ma bu dui)*2

    08:30 start
    08:30 T1 so easy de dp
    08:52 bu dui zen me m==1e18
    09:01 yang li 4 WA liao
    09:21 T1 finished, but yang li 5, 6, 7 TLE, expect 50pts

    09:27 wan la T2 shi zu he ji shu
    09:29 kan dong specialA le, expect 4pts
    09:41 gai le yi xia T1, 0.3s faster
    09:45 jue ding bu xie zhang jie le, want part pts
    10:05 zhi xie le specialA, 4pts

    10:17 T3 maybe tan xi, dan shi wo bu tan (bushi)
    10:22 hao xiang you dian dong le, shi shi (yi yu shuang guan (bushi) )
    10:39 finish V1, but WA
    10:58 debug finished, but WA again (hong wen le)
    11:05 six six six, guo ran tan xin yao zheng ming, zheng que xing zha le
    11:07 gan jue ke yi bao li, but pts may low, bu shi wo lan ;( !( 

    11:12 T4 bu hui every day
    11:15 maybe segment_tree + binary_search + hundereds of mills bao li ?
    11:32 xie wan seg_tree fa xian hao xiang bu yong 
    11:36 suan le jiu xie bao li ba
    11:50 quan WA le... bu xiang programming le, tong fang da lao orz

    12:20 review, but more bugs
    12:39 zhao dao T3 fang fa le, dan shi xie bu chu lai ;<
    12:47 jin li le, ming nian zai jian


        CCF zan ge
    ge song CCF, ta rang wo huo de le xin sheng,
    jin guan wen hua ke de jia suo shang wei bai tuo.
    ta yong xin qin de han shui, jiao guan le mei ge OIer de xin,
    rang shi jie huan fa sheng ji.
    (bian bu xia qu le)
*/


#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;

template<typename I>
inline I read(){
    I s=1,n=0;
    int c=0;
    while(c<'0'||c>'9'){
        if(c=='-'){
            s=-1;
        }
        c=getchar_unlocked();
    }
    while('0'<=c&&c<='9'){
        n=n*10+c-'0';
        c=getchar_unlocked();
    }
    return n*s;
}

template<typename I>
void write(I i){
    if(i<0){
        putchar_unlocked('-');
        i=-i;
    }
    if(i<10){
        putchar_unlocked(i+'0');
        return;
    }
    write(i/10);
    putchar_unlocked(i%10+'0');
    return;
}

// struct Node{
//     using ptr=Node*;
//     ll max;
//     ll l,r;
//     ptr ls,rs;

//     Node(ll L,ll R,const std::vector<ll>& nums):l(L),r(R){
//         if(l==r){
//             max=nums[l];
//             ls=rs=nullptr;
//         }
//         else{
//             ll mid=(l+r)/2;
//             ls=new Node(l,mid,nums);
//             rs=new Node(mid+1,r,nums);
//         }
//     }

//     ll query(ll ql,ll qr){
//         if(qr<l||ql>r){
//             return 0;
//         }
//         if(l==r){
//             return max;
//         }
//         if(l<=ql&&qr<=r){
//             return max;
//         }
//         ll mid=(l+r)/2;
//         return std::max(ls->query(l,r),rs->query(l,r));
//     }
// };

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    int n=read<int>();
    std::vector<ll> num(n+1),sum(n+1,0);

    for(int i=1;i<=n;++i){
        num[i]=read<int>();
        sum[i]=sum[i-1]+num[i];
    }

    int q=read<int>();
    for(int i=0;i<q;++i){
        int l=read<int>(),r=read<int>();
        ull final_ans=0;

        for(int j=1;j<=n;++j){

            ull ans=0;
            for(int len=l;len<=r;++len){

                int begin=std::max(0,j-len+1),end=std::min(n,j+len-1);

                for(int b=begin,e=begin+len-1;e<=end;++b,++e){

                    ans=std::max<ull>(ans,sum[e]-sum[l-1]);

                }
            }

            final_ans^=ans*static_cast<ull>(j);
        }

        write(final_ans);
        putchar_unlocked('\n');

    }

    return 0;
}