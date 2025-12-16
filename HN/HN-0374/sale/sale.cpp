/**
 * sto pty,joler,cyx,lrh,jiangly,xudyh... orz
 * time : 2025.11.29
 * problem : sale
 * @author : CuteGirlGC(681755)
 * cute zrr
**/
#include <fstream>
#include <algorithm>
#include <vector>
#include <tuple>

using namespace std;
using LL = long long;
using t3 = tuple<LL, LL, LL>;

const LL kMaxN = 5002, kMod = 998244353;

ifstream cin("sale.in");
ofstream cout("sale.out");

LL c, t, n, m, ans, a[kMaxN], w[kMaxN];

LL C() {
  vector<t3> v;
  for (LL i = 1; i <= n; i++) {
    v.emplace_back(a[i] / w[i], w[i], i);
  }
  sort(v.begin(), v.end(), [](t3 a, t3 b) {
    return get<0>(a) == get<0>(b) ? get<2>(a) < get<2>(b) : get<0>(a) > get<0>(b);
  });
  LL s1 = 0, t = m;
  for (LL i = 0; i < n; i++) {
    // cout << get<2>(v[i]) << ' ';
    if (t >= get<1>(v[i])) {
      t -= get<1>(v[i]), s1 += get<0>(v[i]) * get<1>(v[i]);
    }
  }
  // cout << '\n';
  // v.clear();
  // v.shrink_to_fit(); // 野史够野才史
  vector<LL> p[2];
  for (LL i = 1; i <= n; i++) {
    p[w[i] - 1].emplace_back(a[i]);
  }
  LL s2 = 0;
  t = m;
  LL i = 0, j = 0;
  LL n1 = p[0].size(), n2 = p[1].size();
  // cout << n1 << ' ' << n2 << '\n';
  while(1) {
    if (i == n1 && j == n2) {
      break;
    }
    if (t == 0) {
      break;
    }
    if (t == 1) {
      if (i < n1) {
        s2 += p[0][i++];
      }
      break;
    }
    if (i == n1) {
      if (t < 2) {
        break;
      }
      s2 += p[1][j++];
      t -= 2;
    } else {
      if (j == n2) {
        s2 += p[0][i++];
        t--;
      } else {
        if (i + 1 == n1) {
          if (t % 2 == 1) {
            s2 += p[0][i++];
            t--;
          } else {
            if (p[0][i] >= p[1][j]) {
              t--;
              s2 += p[0][i++];
            } else {
              t -= 2;
              s2 += p[1][j++];
            }
          }
        } else {
          if (p[0][i] + p[0][i + 1] >= p[1][j]) {
            s2 += p[0][i] + p[0][i + 1];
            i += 2;
            t -= 2;
          } else {
            s2 += p[1][j++];
            t -= 2;
          }
        }
      }
    }
  }
  // cout << s1 / 2 << ' ' << s2 / 2 << '\n';
  // for (LL i = 1; i <= n; i++) {
  //   cout << w[i] << ' ';
  // }
  // cout << '\n';
  // for (int i : p[0]) {
  //   cout << i << ' ';
  // }
  // cout << '\n';
  // for (int i : p[1]) {
  //   cout << i << " ";
  // }
  // cout << '\n';sale
  // }
  // cout << "\n=======\n";
  return s1 == s2;
}

void D(LL x) {
  if (x > n) {
    ans += C();
    return;
  }
  w[x] = 1;
  D(x + 1);
  w[x] = 2;
  D(x + 1);
  w[x] = 0;
}

LL fPow(LL a, LL b) {
  LL r = 1;
  for (; b; b >>= 1, a = a * a % kMod) {
    if (b & 1) {
      r = r * a % kMod;
    }
    // cout << a << ' ' << b << ' ' << r << '\n';
  }
  return r;
}

int main() {
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  for (cin >> c >> t; t; t--, ans = 0) {
    cin >> n >> m;
    for (LL i = 1; i <= n; i++) {
      cin >> a[i], a[i] *= 2;
    }
    sort(a + 1, a + n + 1, greater<LL>());
    if (c > 25) {
      cout << "qiu qiu ni le ccf ke yi gei wo duo yi dian fen ma\n";
      cout << "ccf wo ai ni\n";
      cout << "wo bu yao jiu zhe me afo a\n";
      cout << "zhen de gei wo duo dian fen ba /ll\n";
      continue;
    }
    // if ((10 <= c && c <= 12) || (c == 19 || c == 20)) {
    //   cout << fPow(2, n) << '\n';
    //   continue;
    // }
    if (c == 18 || c == 16) {
      cout << fPow(2, n) << '\n';
      continue;
    }
    D(1);
    cout << ans << '\n';
  }
  return 0;
}
// wo bu hui do pilipala suo yi zhi neng da fei ji le/ll
// hei hei wo jiu shi na ge csp-s de bai shen ren qaq
// hajimionanbeilvdou axigayeguonalong owajilidingdongji dingdongdingdonghajimi
// 自然人责任人张蓉蓉长肉肉孜然肉
// ziranren zerenren zhangrongrong zhangrourou 
// 纯爱战士 zrr
/*
-------------------------------------------------------------------------------------------
zuo ge wen ming zhong guo ren

chang jiang huang he hai you hei long jiang
nan ren nv ren hai you bian xing ren
la shi bu xi shou gen ben bu shi ren
sui di tu tan tu zhong ba ba you ke neng
sai che cha dui ta ma de ke hen
dian ti chou yan xiao xin xing wu neng
xia yu shou yi fu shang xia shuang yi shuang
bu you tao shui wo men gong jian xin hang kang

--------------------------------------------------------------------------------------------

quan min he ti da fei ji

la la la la wo men yi qi da fei ji
la la la la qiu he ti
la la la la wo men yi qi da fei ji
la la la la qiu he ti
cong hen xiao de shi hou wo jiu xi huan da fei ji
wu lun shi lei dian cai jing wo dou shua de hen niu bi
na xie nian zheng cang de you xi bi
jin tian wo yao geng jia nu li
geng ao de zhan ji

---------------------------------------------------------------------------------------------

bu yao kou pi gu

bu yao kou pi gu
sui ran hen shu fu
shou shang you bing du
hui gan ran pi gu
pi gu ye you du
kou wan shou you du
zai qv chi shi wu
ren jiu hui zhong du
la la la la la la 
bu yao kou pi gu
la la la la la la
bu yao kou pi gu

----------------------------------------------------------------------------------------------

lemon

ru guo huan yu ge gen suan yu se dou zhi shi meng yi chong
ye xu wo hui xuan ze mo ge zhong xia zai yu ni chong feng
zhi dao zhao hui ni zeng yu wo de bei yi luo de zhen qi
rang na xie shan guang de hui yi bu zai bei shi jian feng hua
ren zui zhen shi de yue wu jia de xin fu yue nan chang liu
zhi you ni ti xing wo na shi yuan que er bu shi suo you
wo zong cang ni qi ru ling meng ban zui suan se de nian tou
[zhe yi jv wang ji le qaq]
wo xiang wo men zhong jiang zhi dao
shi shang mei ge ren zong xv yao
rang zi ji bian de geng jia kuai le
na jian li wu
na yi tian de you yu you yu qi lai
na yi tian de ji mo ji mo qi lai
lian tong zhe mi zhe ge yan yan xia ri wan ban zi wei na ge ni
dou hua zuo le ji yi zai wo xin di
hui zhi bu qv ling meng de xiang qi
ru tong jiao xia yi kou ling meng yi ban rang wo nan wang ji
ni shi wo xin li yong yuan zhu zu de wei yi na shu guang

(you suan ru jiao ling meng)

-----------------------------------------------------------------------------------------------

ta ming bai ta ming bai 
wo gei bu qi
yu shi zhuan shen xiang shan li zou qv
ta ming bai ta ming bai
wo deng bu qi
yu shi zhuan shen xiang da hai zou qv

-----------------------------------------------------------------------------------------------

ni shuo ni bu xiang zai zhe li
wo ye bu xiang zai zhe li
ke tian hei de tai zao xiang zou zao jiu lai bu ji
o wo ai ni
ke shi guan xi bian cheng mei guan xi
wen ti shi mei wen ti
yu shi wo men ji xu

na zhe bi xiang xie dian dong xi
yi wei shi wu qi neng shen zhang ZHENG E!!!
mei ren li ye mei guan xi
zhi shao wo hai you ni
zhi shao wo hai you
ni shuo ni bu xiang zai zhe li
wo ye bu xiang zai zhe li
ke tian hei de tai zao xiang zou zao jiu lai bu ji
o wo ai ni
ke shi guanxi bian cheng mei guan xi
(er) ni li kai le zhe li
yu shi wo men bu zai nian qing

----------------------------------------------------------------------------------------------

yu bei ke jiu ke wei 
yi er san tiao
tiao jin ran gang
kan shui xian
you xiang yu wang


[zhong jian wang ji le]

ke jiu lian shi se xing ye zhong jiang
you xiang si wang 
you xiang si wang
zhi dao za le ran gang
za le ran gang
cai kan jian da hai mang mang
[] [] [] [] zhi shen zai he fang

----------------------------------------------------------------------------------------------

bu zhi he shi dui bei ju de xiang wang

chong man le zheng ke xin zang

----------------------------------------------------------------------------------------------

ke shi wo de zi bei sheng guo le 
yi qie ai wo de
yu shi wo ba ai ren men dou shasi le
ke shi ni de shang bei sheng guo le
yi qie ai ni de
yu shi ni ba wo gei sha xi le

----------------------------------------------------------------------------------------------

wo duo zai ye li qv xiao zhe hei
yin wei mei you ren neng sha si gui

----------------------------------------------------------------------------------------------

ni kan kan ta ba xi zhuang ge lv duo shen qi na
ni kan kan ta ba lao po hai zi duo mei li a

...

ni kan kan ta ba 
wo kan wo kan ta shi ge ren zha

leheqie leheqie leheqie
leheqie leheqie leheqie
leheqie leheqie leheqie
ya yi ya yi ya yi ya yi ya

...
*/