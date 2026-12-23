#include "email.hpp"

static string joinList(const vector<string>& items) {
    string out;
    for (size_t i = 0; i < items.size(); i++) {
        if (i > 0) {
            out += ", ";
        }
        out += items[i];
    }
    return out;
}

Email::Email(const string& to, const string& subject, const vector<string>& cc,
             const vector<string>& bcc, const string& body, const string& priority,
             const vector<string>& attachments)
    : to(to), subject(subject), cc(cc), bcc(bcc), body(body),
      priority(priority), attachments(attachments) {}

string Email::render() const {
    return "Email{to='" + to
         + "', subject='" + subject
         + "', cc=[" + joinList(cc)
         + "], bcc=[" + joinList(bcc)
         + "], body='" + body
         + "', priority='" + priority
         + "', attachments=[" + joinList(attachments) + "]}";
}
