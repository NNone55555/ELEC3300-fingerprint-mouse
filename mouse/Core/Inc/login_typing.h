#ifndef LOGIN_TYPING_H
#define LOGIN_TYPING_H

#include <stdbool.h>

/* Copies a validated 1..19-character alphanumeric password; ready USB required.
 * No caller buffer is retained. The profile
 * manager gates one request per user transition. Touch never authenticates.
 */
bool Login_RequestPassword(const char *text);
void Login_Cancel(void);

/* USB task owns the keyboard while this returns true. Sends at most one report
 * per call and yields between press/release reports. An interrupted request
 * releases keys without replaying its text.
 */
bool Login_Service(void);
void Login_OnUsbUnavailable(void);
const char *Login_GetStatusText(void);

#endif
