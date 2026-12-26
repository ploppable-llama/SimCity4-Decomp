#include "GLDriver.h"
namespace nSGLGL {
#pragma code_seg(".text$0087EB70")
void cGDriver::ParseExtensions()
{
    extensions.erase(extensions.begin(), extensions.end());
    const char* list = reinterpret_cast<const char*>(glGetString(GL_EXTENSIONS));
    if (list) {
        std::string unused;
        const char* end = list + strlen(list);
        while (list < end) {
            const char* nameEnd = list + strcspn(list, " ");
            extensions.push_back(std::string(list, nameEnd));
            list = nameEnd + 1;
        }
    }
}
#pragma code_seg()
}
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 0087EB70
