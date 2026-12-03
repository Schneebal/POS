#ifndef BIGNUMBER_GLOBAL_H
#define BIGNUMBER_GLOBAL_H

#include <QtCore/qglobal.h>

#if defined(BIGNUMBER_STATIC)
#  define BIGNUMBER_EXPORT
#elif defined(BIGNUMBER_LIBRARY)
#  define BIGNUMBER_EXPORT Q_DECL_EXPORT
#else
#  define BIGNUMBER_EXPORT Q_DECL_IMPORT
#endif

#endif // BIGNUMBER_GLOBAL_H
