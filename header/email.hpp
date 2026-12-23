#pragma once

#include <string>
#include <vector>

using std::string;
using std::vector;

class Email {
private:
    string to;
    string subject;
    vector<string> cc;
    vector<string> bcc;
    string body;
    string priority;
    vector<string> attachments;

public:
    Email(const string& to, const string& subject, const vector<string>& cc,
          const vector<string>& bcc, const string& body, const string& priority,
          const vector<string>& attachments);

    string render() const;
};
