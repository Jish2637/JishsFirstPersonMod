# Saved update jobs no longer block fresh checks

A completed update from an earlier ReSkate runtime could remain referenced by pending.txt. Parsing it during startup produced a misleading runtime incompatibility error before GitHub was queried.

The updater now skips completed jobs and ignores stale or damaged saved downloads while allowing fresh checks. Saved files are retained. An interrupted installation transaction continues to require recovery.
