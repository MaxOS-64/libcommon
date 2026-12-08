/**
 * @file spinlock.h
 * @brief Defines Spinlock class for thread synchronization
 *
 * @date 24th February 2025
 * @author Max Tyson
 */

#ifndef MAXOS_COMMON_SPINLOCK_H
#define MAXOS_COMMON_SPINLOCK_H

namespace MaxOS::common {

    class Lock {

        public:
            virtual void lock() = 0;
            virtual void unlock() = 0;
            [[nodiscard]] virtual bool is_locked() const = 0;

            virtual void acquire() = 0;
            virtual void release() = 0;

    };


    class LockGuard {

        private:
            Lock& m_lock;

        public:
            LockGuard(Lock& lock);
            ~LockGuard();
    };

	/**
	 * @class Spinlock
	 * @brief Enables a resource to be used by only one instance at a time through locking and unlocking
	 */
	class Spinlock : public Lock{

		private:
			bool m_locked = false;

		public:
			Spinlock();
			~Spinlock();

			void lock() final;
			void unlock() final;
			[[nodiscard]] bool is_locked() const final;

			void acquire() final;
			void release() final;
	};


}


#endif // MAXOS_COMMON_SPINLOCK_H
