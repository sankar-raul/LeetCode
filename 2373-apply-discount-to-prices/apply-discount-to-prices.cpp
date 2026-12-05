class Solution {
public:
    string convert(string &s, int discount) {
        long long num = 0;
        for (int i = 1; i < s.size(); ++i) {
            num = num * 10 + (s[i] - '0');
        }
        long long total_cents = num * (100 - discount);
        long long price = total_cents / 100;
        long long r_price = total_cents % 100;
        string str = "";
        int i = 0;
        while (r_price) {
            str.push_back('0' + (r_price % 10));
            r_price /= 10, i++;
        }
        if (str.size() == 2) str.push_back('.');
        while (str.size() < 2) {
            str.push_back('0');
            if (str.size() == 2) str.push_back('.');
        }
        long long price_copy = price;
        while (price) {
            str.push_back('0' + (price % 10));
            price /= 10, i++;
        }

        if (!price_copy) str.push_back('0');
        str.push_back('$');
        reverse(str.begin(), str.end());
        return str;
    }
    string discountPrices(string sentence, int discount) {
        string ans;
        int n = sentence.size(), i = 0;
        while (i < n) {
            if (sentence[i] == '$' && (i == 0 || sentence[i-1] == ' ')) {
                string price = "$";
                i++;
                int non_num_count = 0;
                while (i < n && sentence[i] != ' ') {
                    non_num_count += !(sentence[i] >= '0' && sentence[i] <= '9');
                    price.push_back(sentence[i]);
                    i++;
                }
                ans += price.size() != 1 && !non_num_count ? convert(price, discount) : price;
            } else {
                ans.push_back(sentence[i]);
                i++;
            }
        }
        return ans;
    }
};