#include "email_composer.hpp"

bool EmailComposer::start(string to, string subject) {
    if (to.empty() || subject.empty()) {
        return false;
    }
    draft.reset(new EmailBuilder(to, subject));
    return true;
}

bool EmailComposer::cc(string address) {
    if (!draft) {
        return false;
    }
    draft->addCc(address);
    return true;
}

bool EmailComposer::bcc(string address) {
    if (!draft) {
        return false;
    }
    draft->addBcc(address);
    return true;
}

bool EmailComposer::body(string text) {
    if (!draft) {
        return false;
    }
    draft->setBody(text);
    return true;
}

bool EmailComposer::priority(string level) {
    if (!draft) {
        return false;
    }
    if (level != "low" && level != "normal" && level != "high") {
        return false;
    }
    draft->setPriority(level);
    return true;
}

bool EmailComposer::attachment(string name) {
    if (!draft) {
        return false;
    }
    draft->addAttachment(name);
    return true;
}

string EmailComposer::build() {
    if (!draft) {
        return "ERROR: no draft";
    }
    Email email = draft->build();
    built.push_back(email);
    return email.render();
}

string EmailComposer::rendered(int index) {
    if (index < 0 || index >= (int)built.size()) {
        return "ERROR: no such email";
    }
    return built[index].render();
}

int EmailComposer::buildCount() {
    return (int)built.size();
}
