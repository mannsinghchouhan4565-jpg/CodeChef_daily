bool isAnagram(const string &s, const string &t) {
    //write code here...
     if (s.size() != t.size()) return false;
    int freq[26] = {0};
    for (size_t i = 0; i < s.size(); ++i) {
        ++freq[s[i] - 'a'];
        --freq[t[i] - 'a'];
    }
    for (int c : freq) {
        if (c != 0) return false;
    }
    return true;
}